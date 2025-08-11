// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "KucseRobot/Public/KucseRobotActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeKucseRobotActor() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FBox();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
KUCSEROBOT_API UClass* Z_Construct_UClass_AKucseRobotActor();
KUCSEROBOT_API UClass* Z_Construct_UClass_AKucseRobotActor_NoRegister();
KUCSEROBOT_API UScriptStruct* Z_Construct_UScriptStruct_FRobotState();
UPackage* Z_Construct_UPackage__Script_KucseRobot();
// End Cross Module References

// Begin ScriptStruct FRobotState
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_RobotState;
class UScriptStruct* FRobotState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_RobotState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_RobotState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FRobotState, (UObject*)Z_Construct_UPackage__Script_KucseRobot(), TEXT("RobotState"));
	}
	return Z_Registration_Info_UScriptStruct_RobotState.OuterSingleton;
}
template<> KUCSEROBOT_API UScriptStruct* StaticStruct<FRobotState>()
{
	return FRobotState::StaticStruct();
}
struct Z_Construct_UScriptStruct_FRobotState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Deadman_EN_MetaData[] = {
		{ "Category", "RobotState" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EStop_EN_MetaData[] = {
		{ "Category", "RobotState" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
#endif // WITH_METADATA
	static void NewProp_Deadman_EN_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Deadman_EN;
	static void NewProp_EStop_EN_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_EStop_EN;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FRobotState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
void Z_Construct_UScriptStruct_FRobotState_Statics::NewProp_Deadman_EN_SetBit(void* Obj)
{
	((FRobotState*)Obj)->Deadman_EN = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FRobotState_Statics::NewProp_Deadman_EN = { "Deadman_EN", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FRobotState), &Z_Construct_UScriptStruct_FRobotState_Statics::NewProp_Deadman_EN_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Deadman_EN_MetaData), NewProp_Deadman_EN_MetaData) };
void Z_Construct_UScriptStruct_FRobotState_Statics::NewProp_EStop_EN_SetBit(void* Obj)
{
	((FRobotState*)Obj)->EStop_EN = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FRobotState_Statics::NewProp_EStop_EN = { "EStop_EN", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FRobotState), &Z_Construct_UScriptStruct_FRobotState_Statics::NewProp_EStop_EN_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EStop_EN_MetaData), NewProp_EStop_EN_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FRobotState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRobotState_Statics::NewProp_Deadman_EN,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FRobotState_Statics::NewProp_EStop_EN,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRobotState_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FRobotState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_KucseRobot,
	nullptr,
	&NewStructOps,
	"RobotState",
	Z_Construct_UScriptStruct_FRobotState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRobotState_Statics::PropPointers),
	sizeof(FRobotState),
	alignof(FRobotState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FRobotState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FRobotState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FRobotState()
{
	if (!Z_Registration_Info_UScriptStruct_RobotState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_RobotState.InnerSingleton, Z_Construct_UScriptStruct_FRobotState_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_RobotState.InnerSingleton;
}
// End ScriptStruct FRobotState

// Begin Class AKucseRobotActor Function Connect
struct Z_Construct_UFunction_AKucseRobotActor_Connect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Robot|Setup" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AKucseRobotActor_Connect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AKucseRobotActor, nullptr, "Connect", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AKucseRobotActor_Connect_Statics::Function_MetaDataParams), Z_Construct_UFunction_AKucseRobotActor_Connect_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AKucseRobotActor_Connect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AKucseRobotActor_Connect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AKucseRobotActor::execConnect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Connect();
	P_NATIVE_END;
}
// End Class AKucseRobotActor Function Connect

// Begin Class AKucseRobotActor Function Disconnect
struct Z_Construct_UFunction_AKucseRobotActor_Disconnect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Robot|Setup" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AKucseRobotActor_Disconnect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AKucseRobotActor, nullptr, "Disconnect", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AKucseRobotActor_Disconnect_Statics::Function_MetaDataParams), Z_Construct_UFunction_AKucseRobotActor_Disconnect_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AKucseRobotActor_Disconnect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AKucseRobotActor_Disconnect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AKucseRobotActor::execDisconnect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Disconnect();
	P_NATIVE_END;
}
// End Class AKucseRobotActor Function Disconnect

// Begin Class AKucseRobotActor Function GetTargetBounds
struct Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics
{
	struct KucseRobotActor_eventGetTargetBounds_Parms
	{
		FBox ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Robot|Utility" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(KucseRobotActor_eventGetTargetBounds_Parms, ReturnValue), Z_Construct_UScriptStruct_FBox, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AKucseRobotActor, nullptr, "GetTargetBounds", nullptr, nullptr, Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::PropPointers), sizeof(Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::KucseRobotActor_eventGetTargetBounds_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::Function_MetaDataParams), Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::KucseRobotActor_eventGetTargetBounds_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AKucseRobotActor::execGetTargetBounds)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FBox*)Z_Param__Result=P_THIS->GetTargetBounds();
	P_NATIVE_END;
}
// End Class AKucseRobotActor Function GetTargetBounds

// Begin Class AKucseRobotActor
void AKucseRobotActor::StaticRegisterNativesAKucseRobotActor()
{
	UClass* Class = AKucseRobotActor::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "Connect", &AKucseRobotActor::execConnect },
		{ "Disconnect", &AKucseRobotActor::execDisconnect },
		{ "GetTargetBounds", &AKucseRobotActor::execGetTargetBounds },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AKucseRobotActor);
UClass* Z_Construct_UClass_AKucseRobotActor_NoRegister()
{
	return AKucseRobotActor::StaticClass();
}
struct Z_Construct_UClass_AKucseRobotActor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "KucseRobotActor.h" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_minTargetPos_MetaData[] = {
		{ "Category", "Robot|Operation" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_maxTargetPos_MetaData[] = {
		{ "Category", "Robot|Operation" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetActor_MetaData[] = {
		{ "Category", "Robot|Operation" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentRobotState_MetaData[] = {
		{ "Category", "Robot|Operation" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SendData_MetaData[] = {
		{ "Category", "Robot|Operation" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RobotIP_MetaData[] = {
		{ "Category", "Robot|Setup" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RobotPort_MetaData[] = {
		{ "Category", "Robot|Setup" },
		{ "ClampMax", "65565" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RobotDataTargetFPS_MetaData[] = {
		{ "Category", "Robot|Setup" },
		{ "DisplayName", "Target FPS" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MeasuredFPS_MetaData[] = {
		{ "Category", "Robot|Setup" },
		{ "DisplayName", "Current FPS" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isConnected_MetaData[] = {
		{ "Category", "Robot|Setup" },
		{ "ModuleRelativePath", "Public/KucseRobotActor.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_minTargetPos;
	static const UECodeGen_Private::FStructPropertyParams NewProp_maxTargetPos;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetActor;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurrentRobotState;
	static void NewProp_SendData_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_SendData;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RobotIP;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RobotPort;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RobotDataTargetFPS;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MeasuredFPS;
	static void NewProp_isConnected_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isConnected;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AKucseRobotActor_Connect, "Connect" }, // 3748870598
		{ &Z_Construct_UFunction_AKucseRobotActor_Disconnect, "Disconnect" }, // 2847647256
		{ &Z_Construct_UFunction_AKucseRobotActor_GetTargetBounds, "GetTargetBounds" }, // 3124454587
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AKucseRobotActor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_minTargetPos = { "minTargetPos", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AKucseRobotActor, minTargetPos), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_minTargetPos_MetaData), NewProp_minTargetPos_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_maxTargetPos = { "maxTargetPos", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AKucseRobotActor, maxTargetPos), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_maxTargetPos_MetaData), NewProp_maxTargetPos_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_TargetActor = { "TargetActor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AKucseRobotActor, TargetActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetActor_MetaData), NewProp_TargetActor_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_CurrentRobotState = { "CurrentRobotState", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AKucseRobotActor, CurrentRobotState), Z_Construct_UScriptStruct_FRobotState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentRobotState_MetaData), NewProp_CurrentRobotState_MetaData) }; // 3102209157
void Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_SendData_SetBit(void* Obj)
{
	((AKucseRobotActor*)Obj)->SendData = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_SendData = { "SendData", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AKucseRobotActor), &Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_SendData_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SendData_MetaData), NewProp_SendData_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_RobotIP = { "RobotIP", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AKucseRobotActor, RobotIP), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RobotIP_MetaData), NewProp_RobotIP_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_RobotPort = { "RobotPort", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AKucseRobotActor, RobotPort), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RobotPort_MetaData), NewProp_RobotPort_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_RobotDataTargetFPS = { "RobotDataTargetFPS", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AKucseRobotActor, RobotDataTargetFPS), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RobotDataTargetFPS_MetaData), NewProp_RobotDataTargetFPS_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_MeasuredFPS = { "MeasuredFPS", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AKucseRobotActor, MeasuredFPS), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MeasuredFPS_MetaData), NewProp_MeasuredFPS_MetaData) };
void Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_isConnected_SetBit(void* Obj)
{
	((AKucseRobotActor*)Obj)->isConnected = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_isConnected = { "isConnected", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(AKucseRobotActor), &Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_isConnected_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isConnected_MetaData), NewProp_isConnected_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AKucseRobotActor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_minTargetPos,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_maxTargetPos,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_TargetActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_CurrentRobotState,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_SendData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_RobotIP,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_RobotPort,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_RobotDataTargetFPS,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_MeasuredFPS,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AKucseRobotActor_Statics::NewProp_isConnected,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AKucseRobotActor_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AKucseRobotActor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_KucseRobot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AKucseRobotActor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AKucseRobotActor_Statics::ClassParams = {
	&AKucseRobotActor::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AKucseRobotActor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AKucseRobotActor_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AKucseRobotActor_Statics::Class_MetaDataParams), Z_Construct_UClass_AKucseRobotActor_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AKucseRobotActor()
{
	if (!Z_Registration_Info_UClass_AKucseRobotActor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AKucseRobotActor.OuterSingleton, Z_Construct_UClass_AKucseRobotActor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AKucseRobotActor.OuterSingleton;
}
template<> KUCSEROBOT_API UClass* StaticClass<AKucseRobotActor>()
{
	return AKucseRobotActor::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AKucseRobotActor);
AKucseRobotActor::~AKucseRobotActor() {}
// End Class AKucseRobotActor

// Begin Registration
struct Z_CompiledInDeferFile_FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FRobotState::StaticStruct, Z_Construct_UScriptStruct_FRobotState_Statics::NewStructOps, TEXT("RobotState"), &Z_Registration_Info_UScriptStruct_RobotState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FRobotState), 3102209157U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AKucseRobotActor, AKucseRobotActor::StaticClass, TEXT("AKucseRobotActor"), &Z_Registration_Info_UClass_AKucseRobotActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AKucseRobotActor), 3000273590U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_37508574(TEXT("/Script/KucseRobot"),
	Z_CompiledInDeferFile_FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_RobotIK_Plugins_KucseRobot_Source_KucseRobot_Public_KucseRobotActor_h_Statics::ScriptStructInfo),
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
