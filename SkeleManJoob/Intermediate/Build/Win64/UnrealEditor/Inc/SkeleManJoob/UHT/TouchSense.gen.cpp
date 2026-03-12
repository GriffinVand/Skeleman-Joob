// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/TouchSense.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTouchSense() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_USense();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UTouchSense();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UTouchSense_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UTouchSense
void UTouchSense::StaticRegisterNativesUTouchSense()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTouchSense);
UClass* Z_Construct_UClass_UTouchSense_NoRegister()
{
	return UTouchSense::StaticClass();
}
struct Z_Construct_UClass_UTouchSense_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "TouchSense.h" },
		{ "ModuleRelativePath", "TouchSense.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTouchSense>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTouchSense_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USense,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTouchSense_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTouchSense_Statics::ClassParams = {
	&UTouchSense::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTouchSense_Statics::Class_MetaDataParams), Z_Construct_UClass_UTouchSense_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTouchSense()
{
	if (!Z_Registration_Info_UClass_UTouchSense.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTouchSense.OuterSingleton, Z_Construct_UClass_UTouchSense_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTouchSense.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UTouchSense>()
{
	return UTouchSense::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTouchSense);
UTouchSense::~UTouchSense() {}
// End Class UTouchSense

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTouchSense, UTouchSense::StaticClass, TEXT("UTouchSense"), &Z_Registration_Info_UClass_UTouchSense, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTouchSense), 3816948023U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_131382772(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
