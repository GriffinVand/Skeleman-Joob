// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/DeadState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDeadState() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_UDeadState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UDeadState_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UDeadState
void UDeadState::StaticRegisterNativesUDeadState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UDeadState);
UClass* Z_Construct_UClass_UDeadState_NoRegister()
{
	return UDeadState::StaticClass();
}
struct Z_Construct_UClass_UDeadState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "DeadState.h" },
		{ "ModuleRelativePath", "DeadState.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDeadState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UDeadState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFSMState,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UDeadState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UDeadState_Statics::ClassParams = {
	&UDeadState::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UDeadState_Statics::Class_MetaDataParams), Z_Construct_UClass_UDeadState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UDeadState()
{
	if (!Z_Registration_Info_UClass_UDeadState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDeadState.OuterSingleton, Z_Construct_UClass_UDeadState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UDeadState.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UDeadState>()
{
	return UDeadState::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UDeadState);
UDeadState::~UDeadState() {}
// End Class UDeadState

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_DeadState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UDeadState, UDeadState::StaticClass, TEXT("UDeadState"), &Z_Registration_Info_UClass_UDeadState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDeadState), 3643262674U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_DeadState_h_2008049193(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_DeadState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_DeadState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
