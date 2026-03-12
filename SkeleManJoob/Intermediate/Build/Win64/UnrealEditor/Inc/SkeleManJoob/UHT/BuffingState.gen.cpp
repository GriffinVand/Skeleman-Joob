// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/BuffingState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBuffingState() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_UBuffingState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UBuffingState_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UBuffingState
void UBuffingState::StaticRegisterNativesUBuffingState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UBuffingState);
UClass* Z_Construct_UClass_UBuffingState_NoRegister()
{
	return UBuffingState::StaticClass();
}
struct Z_Construct_UClass_UBuffingState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "BuffingState.h" },
		{ "ModuleRelativePath", "BuffingState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExitTimer_MetaData[] = {
		{ "ModuleRelativePath", "BuffingState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ExitTimer;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBuffingState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UBuffingState_Statics::NewProp_ExitTimer = { "ExitTimer", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UBuffingState, ExitTimer), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExitTimer_MetaData), NewProp_ExitTimer_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UBuffingState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBuffingState_Statics::NewProp_ExitTimer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UBuffingState_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UBuffingState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFSMState,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UBuffingState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UBuffingState_Statics::ClassParams = {
	&UBuffingState::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UBuffingState_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UBuffingState_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UBuffingState_Statics::Class_MetaDataParams), Z_Construct_UClass_UBuffingState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UBuffingState()
{
	if (!Z_Registration_Info_UClass_UBuffingState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UBuffingState.OuterSingleton, Z_Construct_UClass_UBuffingState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UBuffingState.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UBuffingState>()
{
	return UBuffingState::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UBuffingState);
UBuffingState::~UBuffingState() {}
// End Class UBuffingState

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BuffingState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UBuffingState, UBuffingState::StaticClass, TEXT("UBuffingState"), &Z_Registration_Info_UClass_UBuffingState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UBuffingState), 703913956U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BuffingState_h_168680428(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BuffingState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BuffingState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
