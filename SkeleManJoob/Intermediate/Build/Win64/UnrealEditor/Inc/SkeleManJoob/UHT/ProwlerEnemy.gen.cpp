// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/ProwlerEnemy.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeProwlerEnemy() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_ABaseEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AProwlerEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AProwlerEnemy_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class AProwlerEnemy
void AProwlerEnemy::StaticRegisterNativesAProwlerEnemy()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AProwlerEnemy);
UClass* Z_Construct_UClass_AProwlerEnemy_NoRegister()
{
	return AProwlerEnemy::StaticClass();
}
struct Z_Construct_UClass_AProwlerEnemy_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "ProwlerEnemy.h" },
		{ "ModuleRelativePath", "ProwlerEnemy.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AProwlerEnemy>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AProwlerEnemy_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ABaseEnemy,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AProwlerEnemy_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AProwlerEnemy_Statics::ClassParams = {
	&AProwlerEnemy::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AProwlerEnemy_Statics::Class_MetaDataParams), Z_Construct_UClass_AProwlerEnemy_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AProwlerEnemy()
{
	if (!Z_Registration_Info_UClass_AProwlerEnemy.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AProwlerEnemy.OuterSingleton, Z_Construct_UClass_AProwlerEnemy_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AProwlerEnemy.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<AProwlerEnemy>()
{
	return AProwlerEnemy::StaticClass();
}
AProwlerEnemy::AProwlerEnemy() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(AProwlerEnemy);
AProwlerEnemy::~AProwlerEnemy() {}
// End Class AProwlerEnemy

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_ProwlerEnemy_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AProwlerEnemy, AProwlerEnemy::StaticClass, TEXT("AProwlerEnemy"), &Z_Registration_Info_UClass_AProwlerEnemy, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AProwlerEnemy), 2518819823U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_ProwlerEnemy_h_4269212235(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_ProwlerEnemy_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_ProwlerEnemy_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
