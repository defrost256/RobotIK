// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "KucseRobotActor.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef KUCSEROBOT_KucseRobotActor_generated_h
#error "KucseRobotActor.generated.h already included, missing '#pragma once' in KucseRobotActor.h"
#endif
#define KUCSEROBOT_KucseRobotActor_generated_h

#define FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_15_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRobotState_Statics; \
	KUCSEROBOT_API static class UScriptStruct* StaticStruct();


template<> KUCSEROBOT_API UScriptStruct* StaticStruct<struct FRobotState>();

#define FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetTargetBounds); \
	DECLARE_FUNCTION(execDisconnect); \
	DECLARE_FUNCTION(execConnect);


#define FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_27_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAKucseRobotActor(); \
	friend struct Z_Construct_UClass_AKucseRobotActor_Statics; \
public: \
	DECLARE_CLASS(AKucseRobotActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/KucseRobot"), NO_API) \
	DECLARE_SERIALIZER(AKucseRobotActor)


#define FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_27_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AKucseRobotActor(AKucseRobotActor&&); \
	AKucseRobotActor(const AKucseRobotActor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AKucseRobotActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AKucseRobotActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AKucseRobotActor) \
	NO_API virtual ~AKucseRobotActor();


#define FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_24_PROLOG
#define FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_27_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_27_INCLASS_NO_PURE_DECLS \
	FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_27_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> KUCSEROBOT_API UClass* StaticClass<class AKucseRobotActor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
