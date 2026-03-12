// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/BloodSense.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBloodSense() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UBloodSense();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UBloodSense_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UBloodSense
void UBloodSense::StaticRegisterNativesUBloodSense()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UBloodSense);
UClass* Z_Construct_UClass_UBloodSense_NoRegister()
{
	return UBloodSense::StaticClass();
}
struct Z_Construct_UClass_UBloodSense_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "BloodSense.h" },
		{ "ModuleRelativePath", "BloodSense.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBloodSense>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UBloodSense_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UBloodSense_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UBloodSense_Statics::ClassParams = {
	&UBloodSense::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UBloodSense_Statics::Class_MetaDataParams), Z_Construct_UClass_UBloodSense_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UBloodSense()
{
	if (!Z_Registration_Info_UClass_UBloodSense.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UBloodSense.OuterSingleton, Z_Construct_UClass_UBloodSense_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UBloodSense.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UBloodSense>()
{
	return UBloodSense::StaticClass();
}
UBloodSense::UBloodSense(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UBloodSense);
UBloodSense::~UBloodSense() {}
// End Class UBloodSense

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BloodSense_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UBloodSense, UBloodSense::StaticClass, TEXT("UBloodSense"), &Z_Registration_Info_UClass_UBloodSense, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UBloodSense), 1835188323U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BloodSense_h_2015879172(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BloodSense_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_BloodSense_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
