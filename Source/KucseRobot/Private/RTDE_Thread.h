// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "HAL/Runnable.h"
#include "UObject/NoExportTypes.h"

//#include "Windows/AllowWindowsPlatformAtomics.h"
//#pragma push_macro("check")
//#undef check
#include "RtdeClient/RtdeClient.h"
#include "ur_client_library/ur/ur_driver.h"
#include "ur_client_library/types.h"
//PRAGMA_PUSH_PLATFORM_DEFAULT_PACKING
//PRAGMA_POP_PLATFORM_DEFAULT_PACKING
//#pragma pop_macro("check")
//#include "Windows/HideWindowsPlatformAtomics.h"

enum RobotRunState {
	Running,
	Standby,
	Stopped,
	Error
};

enum RobotMoveMode {
	ServoJ,
	SpeedJ,
	SpeedL,
	PoseJ
};

class RTDE_Notifier : public urcl::comm::INotifier {
	public:
	void started(std::string name) override {
		UE_LOG(LogRTDE, Log, TEXT("RTDE pipeline started: %s"), *FString(name.c_str()));
	}
	void stopped(std::string name) override {
		UE_LOG(LogRTDE, Log, TEXT("RTDE pipeline stopped: %s"), *FString(name.c_str()));
	}
};

class URTDE_Thread : public FRunnable
{

public:

	FString rtdeIP = "127.0.0.1";
	int rtdePort = 50002;
	int sendFPS = 120;
	bool verbose = true;
	RobotMoveMode moveMode = RobotMoveMode::PoseJ;
	double baseSpeed = 1.05;

public:

	FTransform GetActualPose();
	void SetTargetPose(const FTransform& newPose);
	bool ConnectRTDE();
	static void DisconnectRTDE();

public:

	// Inherited via FRunnable
	bool Init() override;
	uint32 Run() override;
	void Stop() override;
	void Exit() override;

private:

	TSharedPtr<urcl::UrDriver> robotControl;
	urcl::primary_interface::PrimaryClient* primaryClient;
	RTDE_Notifier notifier;

	TUniquePtr<urcl::rtde_interface::DataPackage> lastDataPackage;

	RobotRunState robotState = RobotRunState::Standby;
	bool stopRequested = false;

	int rtdeControlPrio = 26;
	int rtdeReceivePrio = 26;

	uint32 safetyStatus = 0;
	uint32 runtimeState = 0;

	FTransform actualPose;
	FTransform targetPose;

	bool isMuted = false;
	bool isRunning = false;

	FCriticalSection poseMutex;

private:

	void CheckRobotVersion();
	void UpdateRobotStatus();

	static FTransform PoseToTransform(const urcl::vector6d_t& pose)
	{
		FTransform transform;
		transform.SetLocation(FVector(pose[0], pose[1], pose[2]));
		transform.SetRotation(FQuat::MakeFromRotationVector(FVector(pose[3], pose[4], pose[5])));
		return transform;
	}

	static urcl::vector6d_t TransformToPose(const FTransform& transform)
	{
		urcl::vector6d_t pose(6);
		pose[0] = transform.GetLocation().X;
		pose[1] = transform.GetLocation().Y;
		pose[2] = transform.GetLocation().Z;
		FVector rotationVector = transform.GetRotation().ToRotationVector();
		pose[3] = rotationVector.X;
		pose[4] = rotationVector.Y;
		pose[5] = rotationVector.Z;
		return pose;
	}
};
