// Fill out your copyright notice in the Description page of Project Settings.


#include "RTDE_Thread.h"
#include "HAL/RunnableThread.h"
#include "KucseRobot.h"

FTransform URTDE_Thread::GetActualPose()
{
	FScopeLock lock(&poseMutex);
	return actualPose;
}

void URTDE_Thread::SetTargetPose(const FTransform& newPose)
{
	FScopeLock lock(&poseMutex);
	this->targetPose = newPose;
}

bool URTDE_Thread::ConnectRTDE()
{
	UE_LOG(LogRobotIK, Log, TEXT("Connecting on Thread %d"), FPlatformTLS::GetCurrentThreadId());
	urcl::UrDriverConfiguration urConfig;
	urConfig.robot_ip = TCHAR_TO_ANSI(*rtdeIP);
	urConfig.headless_mode = true;
	urConfig.input_recipe_file = std::string(TCHAR_TO_ANSI(*FPaths::Combine(FRtdeClientModule::GetResourcesPath(), "rtde_input_recipe.txt")));
	urConfig.output_recipe_file = std::string(TCHAR_TO_ANSI(*FPaths::Combine(FRtdeClientModule::GetResourcesPath(), "rtde_output_recipe.txt")));
	urConfig.script_file = std::string(TCHAR_TO_ANSI(*FPaths::Combine(FRtdeClientModule::GetResourcesPath(), "external_control.urscript")));
	urConfig.non_blocking_read = false;
	urConfig.servoj_gain = 2000; // Proportional gain for arm joints following target position, range [100,2000]
	urConfig.servoj_lookahead_time = 0.03; // Time [S], range [0.03,0.2] smoothens the trajectory with this lookahead time
	//Disconnect from rtde client
	try
	{
		if (!robotControl.IsValid()) 
		{
			notifier = RTDE_Notifier();
			robotControl = TSharedPtr<urcl::UrDriver>(new urcl::UrDriver(urConfig));
		}
	}
	catch (const std::logic_error& ex)
	{
		UE_LOG(LogRobotIK, Error, TEXT("Please enable remote control on Robot and try again: \n[%s]"), ANSI_TO_TCHAR(ex.what()));
		return false;
	}
	catch (const std::exception& ex)
	{
		UE_LOG(LogRobotIK, Error, TEXT("RTDE initialization failed: %s"), ANSI_TO_TCHAR(ex.what()));
		return false;
	}
	
	primaryClient = robotControl->getPrimaryClient().get();
	if(!primaryClient) {
		UE_LOG(LogRobotIK, Error, TEXT("Failed to get primary client from robot control"));
		return false;
	}

	CheckRobotVersion();
	try {
		robotControl->startRTDECommunication();
	} catch (const std::exception& ex) {
		UE_LOG(LogRobotIK, Error, TEXT("Failed to start RTDE communication: %s"), ANSI_TO_TCHAR(ex.what()));
		return false;
	}

	UE_LOG(LogRobotIK, Log, TEXT("RTDE communication started successfully"));
	return true;
}

void URTDE_Thread::DisconnectRTDE()
{
	UE_LOG(LogRobotIK, Log, TEXT("Disconnecting on Thread %d"), FPlatformTLS::GetCurrentThreadId());
	UE_LOG(LogRobotIK, Log, TEXT("Cleaning up RTDE interfaces"));
	try {
		//Try to disconnect RTDE interfaces
		if (robotControl.IsValid() && robotControl->isReverseInterfaceConnected()) {
			robotControl->stopControl();
		}
		UE_LOG(LogRobotIK, Log, TEXT("RTDE Control and Receive interfaces disconnected."));
	}
	catch (...) {
		UE_LOG(LogRobotIK, Error, TEXT("Error during RTDE cleanup"));
	}
}

bool URTDE_Thread::Init()
{
	return ConnectRTDE();
}

uint32 URTDE_Thread::Run()
{
	isRunning = robotControl->isReverseInterfaceConnected();
	if(!isRunning) {
		UE_LOG(LogRobotIK, Error, TEXT("Failed to start Robot communication"));
		return 1;
	}
	urcl::vector6d_t targetPoseVec{0,0,0,0,0,0};
	urcl::vector6d_t actualPoseVec{0,0,0,0,0,0};
	while (!stopRequested) {
		{
			FScopeLock lock(&poseMutex);
			lastDataPackage = TUniquePtr<urcl::rtde_interface::DataPackage>(robotControl->getDataPackage().get());
			lastDataPackage->getData<urcl::vector6d_t>(std::string("actual_TCP_pose"), actualPoseVec);
			actualPose = PoseToTransform(actualPoseVec);
			targetPoseVec = TransformToPose(targetPose);
		}
		if(robotState == RobotRunState::Running || robotState == RobotRunState::Standby) {
			if (!isMuted) {
				bool success = false;
				double deltaP = FVector::Distance(actualPose.GetLocation(), targetPose.GetLocation());
				switch (moveMode) {
				case RobotMoveMode::SpeedJ:
					success = robotControl->writeJointCommand(targetPoseVec, urcl::comm::ControlMode::MODE_SPEEDJ);
					break;
				case RobotMoveMode::ServoJ:
					success = robotControl->writeJointCommand(targetPoseVec, urcl::comm::ControlMode::MODE_SERVOJ);
					break;
				case RobotMoveMode::SpeedL:
					success = robotControl->writeJointCommand(targetPoseVec, urcl::comm::ControlMode::MODE_SPEEDL);
					break;
				case RobotMoveMode::PoseJ:
					success = robotControl->writeJointCommand(targetPoseVec, urcl::comm::ControlMode::MODE_POSE);
					break;
				}
				if(!success) {
					UE_LOG(LogRobotIK, Error, TEXT("Failed to send target pose to robot."));
				}
			}
		}
	}
	return 0;
}

void URTDE_Thread::Stop()
{
	UE_LOG(LogRobotIK, Log, TEXT("Stopping RTDE execution"));
	stopRequested = true;
}

void URTDE_Thread::Exit()
{
	UE_LOG(LogRobotIK, Log, TEXT("Stopping RTDE UE thread, please call URTDE_Thread::DisconnectRTDE() to clean up"));
	try {
		if (robotControl.IsValid() && robotControl->isReverseInterfaceConnected()) {
			robotControl->stopControl();
		}
		UE_LOG(LogRobotIK, Log, TEXT("RTDE Control and Receive interfaces disconnected."));
	} catch (...) {
		UE_LOG(LogRobotIK, Error, TEXT("Error during RTDE cleanup"));
	}
	isRunning = false;
}

void URTDE_Thread::CheckRobotVersion()
{
	urcl::primary_interface::ConfigurationData* confData = primaryClient->getConfigurationData().get();
	urcl::RobotMode mode = primaryClient->getRobotMode();
	urcl::primary_interface::RobotModeData* modeData = primaryClient->getRobotModeData().get();
	urcl::RobotType type = primaryClient->getRobotType();
	urcl::VersionInformation* version = primaryClient->getRobotVersion().get();

	TStringBuilder versionInfo = TStringBuilder<2000>();
	versionInfo << "Robot Type: " << ANSI_TO_TCHAR(urcl::robotTypeString(type).c_str()) << "\n"
		<< "Robot Version: " << (version ? ANSI_TO_TCHAR(version->toString().c_str()) : TEXT("Undefined")) << "\n"
		<< "Current Mode: " << ANSI_TO_TCHAR(urcl::robotModeString(mode).c_str()) << "\n"
		<< "Robot State: " << (modeData ? ANSI_TO_TCHAR(modeData->toString().c_str()) : TEXT("Undefined")) << "\n"
		<< "Robot Configuration: " << (confData ? ANSI_TO_TCHAR(confData->toString().c_str()) : TEXT("Undefined")) << "\n";
	UE_LOG(LogRobotIK, Log, TEXT("%s"), versionInfo.ToString());
}

void URTDE_Thread::UpdateRobotStatus()
{
	robotControl->getDataPackage();
	/*safetyStatus = rtdeReceive->getSafetyStatusBits();
	runtimeState = rtdeReceive->getRuntimeState();
	if (safetyStatus &= (0x01 >> RTDEReceiveInterface::IS_NORMAL_MODE)) {
		if(runtimeState == RTDEReceiveInterface::RuntimeState::PLAYING ||
			runtimeState == RTDEReceiveInterface::RuntimeState::RESUMING) {
			robotState = RobotRunState::Running;
		} else if (runtimeState == RTDEReceiveInterface::RuntimeState::PAUSED || 
			runtimeState == RTDEReceiveInterface::RuntimeState::PAUSING) {
			robotState = RobotRunState::Standby;
		} else if (runtimeState == RTDEReceiveInterface::RuntimeState::STOPPED ||
			runtimeState == RTDEReceiveInterface::RuntimeState::STOPPING) {
			robotState = RobotRunState::Stopped;
		}
	}
	if (safetyStatus &= (
		(0x01 >> RTDEReceiveInterface::IS_PROTECTIVE_STOPPED) |
		(0x01 >> RTDEReceiveInterface::IS_SAFEGUARD_STOPPED) |
		(0x01 >> RTDEReceiveInterface::IS_SYSTEM_EMERGENCY_STOPPED) |
		(0x01 >> RTDEReceiveInterface::IS_ROBOT_EMERGENCY_STOPPED) |
		(0x01 >> RTDEReceiveInterface::IS_EMERGENCY_STOPPED) |
		(0x01 >> RTDEReceiveInterface::IS_STOPPED_DUE_TO_SAFETY)
		)
	) {
		robotState = RobotRunState::Stopped;
	}
	if (safetyStatus &= (
		(0x01 >> RTDEReceiveInterface::IS_VIOLATION) |
		(0x01 >> RTDEReceiveInterface::IS_FAULT)
		)
	) {
		robotState = RobotRunState::Error;
	}*/
}
