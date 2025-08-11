// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Components/SceneComponent.h"

#include "HAL/RunnableThread.h"
#include "RTDE_Thread.h"
#include "KucseRobotActor.generated.h"

USTRUCT(BlueprintType)
struct FRobotState {
	GENERATED_BODY()

public:
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool Deadman_EN = false;
	UPROPERTY(BlueprintReadWrite, EditAnywhere)
	bool EStop_EN = false;
};

UCLASS()
class KUCSEROBOT_API AKucseRobotActor : public AActor
{
	GENERATED_BODY()
public:

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Robot|Operation")
	FVector minTargetPos;
	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Robot|Operation")
	FVector maxTargetPos;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Robot|Operation")
	AActor* TargetActor;

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere, Category = "Robot|Operation")
	FRobotState CurrentRobotState;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Robot|Operation")
	bool SendData;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Robot|Setup")
	FString RobotIP;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Robot|Setup", meta = (ClampMin = "0", ClampMax = "65565"))
	int RobotPort;

	UPROPERTY(BlueprintReadWrite, EditAnywhere, Category = "Robot|Setup", meta = (DisplayName = "Target FPS"))
	int RobotDataTargetFPS = 120;
	
	UPROPERTY(BlueprintReadWrite, VisibleAnywhere, Category = "Robot|Setup", meta = (DisplayName = "Current FPS"))
	float MeasuredFPS;

	UPROPERTY(BlueprintReadWrite, VisibleAnywhere, Category = "Robot|Setup")
	bool isConnected;


//COMPONENTS
	USceneComponent* CameraRoot;


public:	
	// Sets default values for this actor's properties
	AKucseRobotActor();

	UFUNCTION(BlueprintCallable, CallInEditor, Category = "Robot|Setup")
	void Connect();

	UFUNCTION(BlueprintCallable, CallInEditor, Category = "Robot|Setup")
	void Disconnect();

	UFUNCTION(BlueprintCallable, Category = "Robot|Utility")
	FBox& GetTargetBounds()
	{
		if(!boundsCached.IsValid)
			boundsCached = FBox(minTargetPos, maxTargetPos);
		return boundsCached;
	}

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;
	virtual bool ShouldTickIfViewportsOnly() const override;
	virtual void PostEditChangeProperty(FPropertyChangedEvent& ev) override;
	virtual USceneComponent* GetDefaultAttachComponent() const override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	void EditorTick(float DeltaTime);

private:

	FVector ComponentCompare(const FVector& vec1, const FVector& vec2);
	FBox boundsCached;
	TSharedPtr<URTDE_Thread> rtdeThread;
	FRunnableThread* rtdeThreadHandle = nullptr;
};
