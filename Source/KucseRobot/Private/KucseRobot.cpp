// Copyright Epic Games, Inc. All Rights Reserved.

#include "KucseRobot.h"

#define LOCTEXT_NAMESPACE "FKucseRobotModule"
DEFINE_LOG_CATEGORY(LogRobotIK);

void FKucseRobotModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
}

void FKucseRobotModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FKucseRobotModule, KucseRobot)