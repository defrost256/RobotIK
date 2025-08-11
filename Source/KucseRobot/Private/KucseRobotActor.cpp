// Fill out your copyright notice in the Description page of Project Settings.


#include "KucseRobotActor.h"
#include "KucseRobot.h"

// Sets default values
AKucseRobotActor::AKucseRobotActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("RootComponent"));
	CameraRoot = CreateDefaultSubobject<USceneComponent>(TEXT("CameraRoot"));
	CameraRoot->SetupAttachment(RootComponent);

}

void AKucseRobotActor::Connect()
{
	if (!isConnected) {
		if (RobotIP.IsEmpty()) {
			UE_LOG(LogRobotIK, Error, TEXT("Robot IP unspecified."));
			return;
		}
		if(!rtdeThread.IsValid()) {
			rtdeThread = MakeShared<URTDE_Thread>();
		}
		rtdeThread->rtdeIP = RobotIP;
		rtdeThread->rtdePort = RobotPort;
		rtdeThread->sendFPS = RobotDataTargetFPS;
		rtdeThread->ConnectRTDE();
		rtdeThreadHandle = FRunnableThread::Create(rtdeThread.Get(), TEXT("UR Thread"));
		isConnected = rtdeThreadHandle != nullptr;
		if (isConnected) {
			UE_LOG(LogRobotIK, Log, TEXT("Robot connected successfully, starting RTDE thread."));
		} else {
			UE_LOG(LogRobotIK, Error, TEXT("Failed to connect to the robot."));
			//rtdeThread->Exit();
		}
	}
}

void AKucseRobotActor::Disconnect()
{
	if(isConnected) {
		if (rtdeThreadHandle) {
			URTDE_Thread::DisconnectRTDE();
			rtdeThreadHandle->Kill(true);
			rtdeThreadHandle = nullptr;
			isConnected = false;
			UE_LOG(LogRobotIK, Log, TEXT("Robot disconnected successfully."));
		} else {
			UE_LOG(LogRobotIK, Warning, TEXT("RTDE thread is not valid."));
		}
	}
}

// Called when the game starts or when spawned
void AKucseRobotActor::BeginPlay()
{
	Super::BeginPlay();
	
}

bool AKucseRobotActor::ShouldTickIfViewportsOnly() const
{
	return true;
}

void AKucseRobotActor::PostEditChangeProperty(FPropertyChangedEvent& ev)
{
	Super::PostEditChangeProperty(ev);
	FName propName = ev.GetPropertyName();
	if (propName == GET_MEMBER_NAME_CHECKED(AKucseRobotActor, minTargetPos) || propName == GET_MEMBER_NAME_CHECKED(AKucseRobotActor, maxTargetPos)) {
		boundsCached = FBox(minTargetPos, maxTargetPos);
	}
}

USceneComponent* AKucseRobotActor::GetDefaultAttachComponent() const
{
	return CameraRoot;
}

// Called every frame
void AKucseRobotActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
#if WITH_EDITOR
	EditorTick(DeltaTime);
#endif
}

void AKucseRobotActor::EditorTick(float DeltaTime)
{
	if (TargetActor == nullptr) {
#if WITH_EDITOR
		GEditor->AddOnScreenDebugMessage(514698, 0.f, FColor::Orange, TEXT("RobotIK: missing target actor"));
#endif //WITH_EDITOR
		UE_LOG(LogRobotIK, Warning, TEXT("Robot is missing a target actor"));
		return;
	}
	FTransform targetXform = TargetActor->GetTransform();
	FTransform localTargetXform = targetXform.GetRelativeTransform(this->GetTransform());
	if (!FMath::PointBoxIntersection(localTargetXform.GetLocation(), GetTargetBounds())) {
#if WITH_EDITOR
		GEditor->AddOnScreenDebugMessage(514698, 0.f, FColor::Orange, TEXT("RobotIK: Target out of bounds"));
#endif //WITH_EDITOR
		UE_LOG(LogRobotIK, Warning, TEXT("RobotIK: Target out of bounds"));
		return;
	}

	if (CurrentRobotState.Deadman_EN && CurrentRobotState.EStop_EN && SendData && isConnected)
	{
		rtdeThread->SetTargetPose(localTargetXform);
		CameraRoot->SetRelativeLocation(rtdeThread->GetActualPose().GetLocation());
		//TODO: SendData
	}
	else 
	{
		//TODO: Set MIDI State
		//TODO: Pause Sequence?
	}

}

FVector AKucseRobotActor::ComponentCompare(const FVector& vec1, const FVector& vec2)
{
	FVector ret = FVector::ZeroVector;
	ret.X = FMath::IsNearlyEqual(vec1.X, vec2.X) ? 0 : vec1.X < vec2.X ? -1 : 1;
	ret.Y = FMath::IsNearlyEqual(vec1.Y, vec2.Y) ? 0 : vec1.Y < vec2.Y ? -1 : 1;
	ret.Z = FMath::IsNearlyEqual(vec1.Z, vec2.Z) ? 0 : vec1.Z < vec2.Z ? -1 : 1;

	return ret;
}

