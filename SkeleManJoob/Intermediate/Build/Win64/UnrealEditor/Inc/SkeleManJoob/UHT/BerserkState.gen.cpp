// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/BerserkState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBerserkState() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_UBerserkState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UBerserkState_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UBerserkState
void UBerserkState::StaticRegisterNativesUBerserkState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UBerserkState);
UClass* Z_Construct_UClass_UBerserkState_NoRegister()
{
	return UBerserkState::StaticClass();
}
struct Z_Construct_UClass_UBerserkState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "BerserkState.h" },
		{ "ModuleRelativePath", "BerserkState.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBerserkState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UBerserkState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFSMState,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UBerserkState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UBerserkState_Statics::ClassParams = {
	&UBerserkState::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UBerserkState_Statics::Class_MetaDataParams), Z_Construct_UClass_UBerserkState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UBerserkState()
{
	if (!Z_Registration_Info_UClass_UBerserkState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UBerserkState.OuterSingleton, Z_Construct_UClass_UBerserkState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UBerserkState.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UBerserkState>()
{
	return UBerserkState::StaticClass();
}
UBerserkState::UBerserkState() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UBerserkState);
UBerserkState::~UBerserkState() {}
// End Class UBerserkState

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BerserkState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UBerserkState, UBerserkState::StaticClass, TEXT("UBerserkState"), &Z_Registration_Info_UClass_UBerserkState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UBerserkState), 1608174762U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BerserkState_h_983467693(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BerserkState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BerserkState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
