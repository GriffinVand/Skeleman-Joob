// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/RespondToCallState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeRespondToCallState() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_URespondToCallState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_URespondToCallState_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class URespondToCallState
void URespondToCallState::StaticRegisterNativesURespondToCallState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(URespondToCallState);
UClass* Z_Construct_UClass_URespondToCallState_NoRegister()
{
	return URespondToCallState::StaticClass();
}
struct Z_Construct_UClass_URespondToCallState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "RespondToCallState.h" },
		{ "ModuleRelativePath", "RespondToCallState.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<URespondToCallState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_URespondToCallState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFSMState,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_URespondToCallState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_URespondToCallState_Statics::ClassParams = {
	&URespondToCallState::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_URespondToCallState_Statics::Class_MetaDataParams), Z_Construct_UClass_URespondToCallState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_URespondToCallState()
{
	if (!Z_Registration_Info_UClass_URespondToCallState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_URespondToCallState.OuterSingleton, Z_Construct_UClass_URespondToCallState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_URespondToCallState.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<URespondToCallState>()
{
	return URespondToCallState::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(URespondToCallState);
URespondToCallState::~URespondToCallState() {}
// End Class URespondToCallState

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_RespondToCallState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_URespondToCallState, URespondToCallState::StaticClass, TEXT("URespondToCallState"), &Z_Registration_Info_UClass_URespondToCallState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(URespondToCallState), 3873213059U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_RespondToCallState_h_959160999(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_RespondToCallState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_RespondToCallState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
