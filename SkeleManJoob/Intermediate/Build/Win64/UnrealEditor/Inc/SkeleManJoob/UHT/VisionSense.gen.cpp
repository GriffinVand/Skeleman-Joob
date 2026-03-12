// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/VisionSense.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeVisionSense() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_USense();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UVisionSense();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UVisionSense_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UVisionSense
void UVisionSense::StaticRegisterNativesUVisionSense()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UVisionSense);
UClass* Z_Construct_UClass_UVisionSense_NoRegister()
{
	return UVisionSense::StaticClass();
}
struct Z_Construct_UClass_UVisionSense_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "VisionSense.h" },
		{ "ModuleRelativePath", "VisionSense.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UVisionSense>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UVisionSense_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USense,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UVisionSense_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UVisionSense_Statics::ClassParams = {
	&UVisionSense::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UVisionSense_Statics::Class_MetaDataParams), Z_Construct_UClass_UVisionSense_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UVisionSense()
{
	if (!Z_Registration_Info_UClass_UVisionSense.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UVisionSense.OuterSingleton, Z_Construct_UClass_UVisionSense_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UVisionSense.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UVisionSense>()
{
	return UVisionSense::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UVisionSense);
UVisionSense::~UVisionSense() {}
// End Class UVisionSense

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_VisionSense_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UVisionSense, UVisionSense::StaticClass, TEXT("UVisionSense"), &Z_Registration_Info_UClass_UVisionSense, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UVisionSense), 1060614034U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_VisionSense_h_2016783038(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_VisionSense_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_VisionSense_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
