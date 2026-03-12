// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/SkeletonMeleeEnemy.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSkeletonMeleeEnemy() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_ABaseEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ASkeletonMeleeEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ASkeletonMeleeEnemy_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class ASkeletonMeleeEnemy
void ASkeletonMeleeEnemy::StaticRegisterNativesASkeletonMeleeEnemy()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASkeletonMeleeEnemy);
UClass* Z_Construct_UClass_ASkeletonMeleeEnemy_NoRegister()
{
	return ASkeletonMeleeEnemy::StaticClass();
}
struct Z_Construct_UClass_ASkeletonMeleeEnemy_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "SkeletonMeleeEnemy.h" },
		{ "ModuleRelativePath", "SkeletonMeleeEnemy.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASkeletonMeleeEnemy>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASkeletonMeleeEnemy_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ABaseEnemy,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeletonMeleeEnemy_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASkeletonMeleeEnemy_Statics::ClassParams = {
	&ASkeletonMeleeEnemy::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeletonMeleeEnemy_Statics::Class_MetaDataParams), Z_Construct_UClass_ASkeletonMeleeEnemy_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASkeletonMeleeEnemy()
{
	if (!Z_Registration_Info_UClass_ASkeletonMeleeEnemy.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASkeletonMeleeEnemy.OuterSingleton, Z_Construct_UClass_ASkeletonMeleeEnemy_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASkeletonMeleeEnemy.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<ASkeletonMeleeEnemy>()
{
	return ASkeletonMeleeEnemy::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASkeletonMeleeEnemy);
ASkeletonMeleeEnemy::~ASkeletonMeleeEnemy() {}
// End Class ASkeletonMeleeEnemy

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMeleeEnemy_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASkeletonMeleeEnemy, ASkeletonMeleeEnemy::StaticClass, TEXT("ASkeletonMeleeEnemy"), &Z_Registration_Info_UClass_ASkeletonMeleeEnemy, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASkeletonMeleeEnemy), 238851464U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMeleeEnemy_h_280200807(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMeleeEnemy_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMeleeEnemy_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
