// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/HealState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeHealState() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UHealState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UHealState_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UHealState
void UHealState::StaticRegisterNativesUHealState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UHealState);
UClass* Z_Construct_UClass_UHealState_NoRegister()
{
	return UHealState::StaticClass();
}
struct Z_Construct_UClass_UHealState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "HealState.h" },
		{ "ModuleRelativePath", "HealState.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UHealState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UHealState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFSMState,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UHealState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UHealState_Statics::ClassParams = {
	&UHealState::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UHealState_Statics::Class_MetaDataParams), Z_Construct_UClass_UHealState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UHealState()
{
	if (!Z_Registration_Info_UClass_UHealState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UHealState.OuterSingleton, Z_Construct_UClass_UHealState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UHealState.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UHealState>()
{
	return UHealState::StaticClass();
}
UHealState::UHealState() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UHealState);
UHealState::~UHealState() {}
// End Class UHealState

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_HealState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UHealState, UHealState::StaticClass, TEXT("UHealState"), &Z_Registration_Info_UClass_UHealState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UHealState), 1757363871U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_HealState_h_2383026197(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_HealState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_HealState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
