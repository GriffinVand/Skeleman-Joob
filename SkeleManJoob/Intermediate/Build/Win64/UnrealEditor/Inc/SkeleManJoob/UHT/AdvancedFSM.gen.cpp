// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/AdvancedFSM.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAdvancedFSM() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ABaseEnemy_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UAdvancedFSM();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UAdvancedFSM_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState_NoRegister();
SKELEMANJOOB_API UEnum* Z_Construct_UEnum_SkeleManJoob_EFSMStateID();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UAdvancedFSM
void UAdvancedFSM::StaticRegisterNativesUAdvancedFSM()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAdvancedFSM);
UClass* Z_Construct_UClass_UAdvancedFSM_NoRegister()
{
	return UAdvancedFSM::StaticClass();
}
struct Z_Construct_UClass_UAdvancedFSM_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AdvancedFSM.h" },
		{ "ModuleRelativePath", "AdvancedFSM.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Owner_MetaData[] = {
		{ "ModuleRelativePath", "AdvancedFSM.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_States_MetaData[] = {
		{ "ModuleRelativePath", "AdvancedFSM.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentState_MetaData[] = {
		{ "ModuleRelativePath", "AdvancedFSM.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentStateID_MetaData[] = {
		{ "ModuleRelativePath", "AdvancedFSM.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Owner;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_States_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_States;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CurrentState;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CurrentStateID_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_CurrentStateID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAdvancedFSM>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_Owner = { "Owner", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAdvancedFSM, Owner), Z_Construct_UClass_ABaseEnemy_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Owner_MetaData), NewProp_Owner_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_States_Inner = { "States", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UFSMState_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_States = { "States", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAdvancedFSM, States), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_States_MetaData), NewProp_States_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_CurrentState = { "CurrentState", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAdvancedFSM, CurrentState), Z_Construct_UClass_UFSMState_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentState_MetaData), NewProp_CurrentState_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_CurrentStateID_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_CurrentStateID = { "CurrentStateID", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UAdvancedFSM, CurrentStateID), Z_Construct_UEnum_SkeleManJoob_EFSMStateID, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentStateID_MetaData), NewProp_CurrentStateID_MetaData) }; // 241228167
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAdvancedFSM_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_Owner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_States_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_States,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_CurrentState,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_CurrentStateID_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAdvancedFSM_Statics::NewProp_CurrentStateID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAdvancedFSM_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UAdvancedFSM_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAdvancedFSM_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAdvancedFSM_Statics::ClassParams = {
	&UAdvancedFSM::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UAdvancedFSM_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UAdvancedFSM_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAdvancedFSM_Statics::Class_MetaDataParams), Z_Construct_UClass_UAdvancedFSM_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAdvancedFSM()
{
	if (!Z_Registration_Info_UClass_UAdvancedFSM.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAdvancedFSM.OuterSingleton, Z_Construct_UClass_UAdvancedFSM_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAdvancedFSM.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UAdvancedFSM>()
{
	return UAdvancedFSM::StaticClass();
}
UAdvancedFSM::UAdvancedFSM(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAdvancedFSM);
UAdvancedFSM::~UAdvancedFSM() {}
// End Class UAdvancedFSM

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AdvancedFSM_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAdvancedFSM, UAdvancedFSM::StaticClass, TEXT("UAdvancedFSM"), &Z_Registration_Info_UClass_UAdvancedFSM, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAdvancedFSM), 3453002734U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AdvancedFSM_h_2467457846(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AdvancedFSM_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AdvancedFSM_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
