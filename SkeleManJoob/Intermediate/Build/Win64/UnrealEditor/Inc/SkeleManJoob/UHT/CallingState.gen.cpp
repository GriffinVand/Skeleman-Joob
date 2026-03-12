// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/CallingState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCallingState() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_UCallingState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UCallingState_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UCallingState
void UCallingState::StaticRegisterNativesUCallingState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCallingState);
UClass* Z_Construct_UClass_UCallingState_NoRegister()
{
	return UCallingState::StaticClass();
}
struct Z_Construct_UClass_UCallingState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "CallingState.h" },
		{ "ModuleRelativePath", "CallingState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimeToBuff_MetaData[] = {
		{ "ModuleRelativePath", "CallingState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TimeToBuff;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCallingState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UCallingState_Statics::NewProp_TimeToBuff = { "TimeToBuff", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCallingState, TimeToBuff), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimeToBuff_MetaData), NewProp_TimeToBuff_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCallingState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCallingState_Statics::NewProp_TimeToBuff,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCallingState_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UCallingState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFSMState,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCallingState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCallingState_Statics::ClassParams = {
	&UCallingState::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UCallingState_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UCallingState_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCallingState_Statics::Class_MetaDataParams), Z_Construct_UClass_UCallingState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UCallingState()
{
	if (!Z_Registration_Info_UClass_UCallingState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCallingState.OuterSingleton, Z_Construct_UClass_UCallingState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCallingState.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UCallingState>()
{
	return UCallingState::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UCallingState);
UCallingState::~UCallingState() {}
// End Class UCallingState

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_CallingState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCallingState, UCallingState::StaticClass, TEXT("UCallingState"), &Z_Registration_Info_UClass_UCallingState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCallingState), 979285472U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_CallingState_h_3449464170(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_CallingState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_CallingState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
