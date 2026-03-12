// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/ChaseState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeChaseState() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_UChaseState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UChaseState_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UChaseState
void UChaseState::StaticRegisterNativesUChaseState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UChaseState);
UClass* Z_Construct_UClass_UChaseState_NoRegister()
{
	return UChaseState::StaticClass();
}
struct Z_Construct_UClass_UChaseState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "ChaseState.h" },
		{ "ModuleRelativePath", "ChaseState.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UChaseState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UChaseState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFSMState,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UChaseState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UChaseState_Statics::ClassParams = {
	&UChaseState::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UChaseState_Statics::Class_MetaDataParams), Z_Construct_UClass_UChaseState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UChaseState()
{
	if (!Z_Registration_Info_UClass_UChaseState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UChaseState.OuterSingleton, Z_Construct_UClass_UChaseState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UChaseState.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UChaseState>()
{
	return UChaseState::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UChaseState);
UChaseState::~UChaseState() {}
// End Class UChaseState

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_ChaseState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UChaseState, UChaseState::StaticClass, TEXT("UChaseState"), &Z_Registration_Info_UClass_UChaseState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UChaseState), 1942617151U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_ChaseState_h_457113467(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_ChaseState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_ChaseState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
