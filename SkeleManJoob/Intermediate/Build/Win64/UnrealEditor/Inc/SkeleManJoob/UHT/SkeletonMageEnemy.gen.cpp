// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/SkeletonMageEnemy.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSkeletonMageEnemy() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ABaseEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AFireBall_Projectile_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ASkeletonMageEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ASkeletonMageEnemy_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_USkeletonAttacksInterface_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class ASkeletonMageEnemy
void ASkeletonMageEnemy::StaticRegisterNativesASkeletonMageEnemy()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASkeletonMageEnemy);
UClass* Z_Construct_UClass_ASkeletonMageEnemy_NoRegister()
{
	return ASkeletonMageEnemy::StaticClass();
}
struct Z_Construct_UClass_ASkeletonMageEnemy_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "SkeletonMageEnemy.h" },
		{ "ModuleRelativePath", "SkeletonMageEnemy.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackProjectile_MetaData[] = {
		{ "Category", "SkeletonMageEnemy" },
		{ "ModuleRelativePath", "SkeletonMageEnemy.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeldFireball_MetaData[] = {
		{ "ModuleRelativePath", "SkeletonMageEnemy.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_AttackProjectile;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeldFireball;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASkeletonMageEnemy>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_ASkeletonMageEnemy_Statics::NewProp_AttackProjectile = { "AttackProjectile", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkeletonMageEnemy, AttackProjectile), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackProjectile_MetaData), NewProp_AttackProjectile_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ASkeletonMageEnemy_Statics::NewProp_HeldFireball = { "HeldFireball", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ASkeletonMageEnemy, HeldFireball), Z_Construct_UClass_AFireBall_Projectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeldFireball_MetaData), NewProp_HeldFireball_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ASkeletonMageEnemy_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkeletonMageEnemy_Statics::NewProp_AttackProjectile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ASkeletonMageEnemy_Statics::NewProp_HeldFireball,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeletonMageEnemy_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ASkeletonMageEnemy_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ABaseEnemy,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeletonMageEnemy_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_ASkeletonMageEnemy_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_USkeletonAttacksInterface_NoRegister, (int32)VTABLE_OFFSET(ASkeletonMageEnemy, ISkeletonAttacksInterface), false },  // 1297601697
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASkeletonMageEnemy_Statics::ClassParams = {
	&ASkeletonMageEnemy::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_ASkeletonMageEnemy_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_ASkeletonMageEnemy_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeletonMageEnemy_Statics::Class_MetaDataParams), Z_Construct_UClass_ASkeletonMageEnemy_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASkeletonMageEnemy()
{
	if (!Z_Registration_Info_UClass_ASkeletonMageEnemy.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASkeletonMageEnemy.OuterSingleton, Z_Construct_UClass_ASkeletonMageEnemy_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASkeletonMageEnemy.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<ASkeletonMageEnemy>()
{
	return ASkeletonMageEnemy::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASkeletonMageEnemy);
ASkeletonMageEnemy::~ASkeletonMageEnemy() {}
// End Class ASkeletonMageEnemy

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASkeletonMageEnemy, ASkeletonMageEnemy::StaticClass, TEXT("ASkeletonMageEnemy"), &Z_Registration_Info_UClass_ASkeletonMageEnemy, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASkeletonMageEnemy), 3273489414U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_3772745998(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
