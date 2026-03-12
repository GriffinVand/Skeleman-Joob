// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/SkeleManGoobEventManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSkeleManGoobEventManager() {}

// Begin Cross Module References
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ABaseEnemy_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ASkeleManGoobEventManager();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ASkeleManGoobEventManager_NoRegister();
SKELEMANJOOB_API UFunction* Z_Construct_UDelegateFunction_SkeleManJoob_EnemyKilled__DelegateSignature();
SKELEMANJOOB_API UFunction* Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature();
SKELEMANJOOB_API UFunction* Z_Construct_UDelegateFunction_SkeleManJoob_ReleaseLocationEvent__DelegateSignature();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Delegate FGoToLocationEvent
struct Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics
{
	struct _Script_SkeleManJoob_eventGoToLocationEvent_Parms
	{
		FVector TargetLocation;
		ABaseEnemy* CallingEnemy;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SkeleManGoobEventManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_TargetLocation;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CallingEnemy;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::NewProp_TargetLocation = { "TargetLocation", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_SkeleManJoob_eventGoToLocationEvent_Parms, TargetLocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::NewProp_CallingEnemy = { "CallingEnemy", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(_Script_SkeleManJoob_eventGoToLocationEvent_Parms, CallingEnemy), Z_Construct_UClass_ABaseEnemy_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::NewProp_TargetLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::NewProp_CallingEnemy,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_SkeleManJoob, nullptr, "GoToLocationEvent__DelegateSignature", nullptr, nullptr, Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::PropPointers), sizeof(Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::_Script_SkeleManJoob_eventGoToLocationEvent_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::Function_MetaDataParams) };
static_assert(sizeof(Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::_Script_SkeleManJoob_eventGoToLocationEvent_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FGoToLocationEvent_DelegateWrapper(const FMulticastScriptDelegate& GoToLocationEvent, FVector TargetLocation, ABaseEnemy* CallingEnemy)
{
	struct _Script_SkeleManJoob_eventGoToLocationEvent_Parms
	{
		FVector TargetLocation;
		ABaseEnemy* CallingEnemy;
	};
	_Script_SkeleManJoob_eventGoToLocationEvent_Parms Parms;
	Parms.TargetLocation=TargetLocation;
	Parms.CallingEnemy=CallingEnemy;
	GoToLocationEvent.ProcessMulticastDelegate<UObject>(&Parms);
}
// End Delegate FGoToLocationEvent

// Begin Delegate FReleaseLocationEvent
struct Z_Construct_UDelegateFunction_SkeleManJoob_ReleaseLocationEvent__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SkeleManGoobEventManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_SkeleManJoob_ReleaseLocationEvent__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_SkeleManJoob, nullptr, "ReleaseLocationEvent__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_SkeleManJoob_ReleaseLocationEvent__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_SkeleManJoob_ReleaseLocationEvent__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UDelegateFunction_SkeleManJoob_ReleaseLocationEvent__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_SkeleManJoob_ReleaseLocationEvent__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FReleaseLocationEvent_DelegateWrapper(const FMulticastScriptDelegate& ReleaseLocationEvent)
{
	ReleaseLocationEvent.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FReleaseLocationEvent

// Begin Delegate FEnemyKilled
struct Z_Construct_UDelegateFunction_SkeleManJoob_EnemyKilled__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SkeleManGoobEventManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_SkeleManJoob_EnemyKilled__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_SkeleManJoob, nullptr, "EnemyKilled__DelegateSignature", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_SkeleManJoob_EnemyKilled__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_SkeleManJoob_EnemyKilled__DelegateSignature_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UDelegateFunction_SkeleManJoob_EnemyKilled__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_SkeleManJoob_EnemyKilled__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void FEnemyKilled_DelegateWrapper(const FMulticastScriptDelegate& EnemyKilled)
{
	EnemyKilled.ProcessMulticastDelegate<UObject>(NULL);
}
// End Delegate FEnemyKilled

// Begin Class ASkeleManGoobEventManager
void ASkeleManGoobEventManager::StaticRegisterNativesASkeleManGoobEventManager()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASkeleManGoobEventManager);
UClass* Z_Construct_UClass_ASkeleManGoobEventManager_NoRegister()
{
	return ASkeleManGoobEventManager::StaticClass();
}
struct Z_Construct_UClass_ASkeleManGoobEventManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SkeleManGoobEventManager.h" },
		{ "ModuleRelativePath", "SkeleManGoobEventManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnEnemyKilled_MetaData[] = {
		{ "ModuleRelativePath", "SkeleManGoobEventManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnCallToLocation_MetaData[] = {
		{ "ModuleRelativePath", "SkeleManGoobEventManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnReleaseLocation_MetaData[] = {
		{ "ModuleRelativePath", "SkeleManGoobEventManager.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnEnemyKilled;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCallToLocation;
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnReleaseLocation;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASkeleManGoobEventManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ASkeleManGoobEventManager_Statics::NewProp_OnEnemyKilled = { "OnEnemyKilled", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkeleManGoobEventManager, OnEnemyKilled), Z_Construct_UDelegateFunction_SkeleManJoob_EnemyKilled__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnEnemyKilled_MetaData), NewProp_OnEnemyKilled_MetaData) }; // 2542105574
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ASkeleManGoobEventManager_Statics::NewProp_OnCallToLocation = { "OnCallToLocation", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkeleManGoobEventManager, OnCallToLocation), Z_Construct_UDelegateFunction_SkeleManJoob_GoToLocationEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnCallToLocation_MetaData), NewProp_OnCallToLocation_MetaData) }; // 1589853468
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_ASkeleManGoobEventManager_Statics::NewProp_OnReleaseLocation = { "OnReleaseLocation", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkeleManGoobEventManager, OnReleaseLocation), Z_Construct_UDelegateFunction_SkeleManJoob_ReleaseLocationEvent__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnReleaseLocation_MetaData), NewProp_OnReleaseLocation_MetaData) }; // 2742422030
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASkeleManGoobEventManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkeleManGoobEventManager_Statics::NewProp_OnEnemyKilled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkeleManGoobEventManager_Statics::NewProp_OnCallToLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkeleManGoobEventManager_Statics::NewProp_OnReleaseLocation,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeleManGoobEventManager_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASkeleManGoobEventManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeleManGoobEventManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASkeleManGoobEventManager_Statics::ClassParams = {
	&ASkeleManGoobEventManager::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASkeleManGoobEventManager_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASkeleManGoobEventManager_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeleManGoobEventManager_Statics::Class_MetaDataParams), Z_Construct_UClass_ASkeleManGoobEventManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASkeleManGoobEventManager()
{
	if (!Z_Registration_Info_UClass_ASkeleManGoobEventManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASkeleManGoobEventManager.OuterSingleton, Z_Construct_UClass_ASkeleManGoobEventManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASkeleManGoobEventManager.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<ASkeleManGoobEventManager>()
{
	return ASkeleManGoobEventManager::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASkeleManGoobEventManager);
ASkeleManGoobEventManager::~ASkeleManGoobEventManager() {}
// End Class ASkeleManGoobEventManager

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASkeleManGoobEventManager, ASkeleManGoobEventManager::StaticClass, TEXT("ASkeleManGoobEventManager"), &Z_Registration_Info_UClass_ASkeleManGoobEventManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASkeleManGoobEventManager), 629840551U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_1155882132(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
