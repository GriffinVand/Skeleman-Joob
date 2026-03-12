// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/GoblinScolarEnemy.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGoblinScolarEnemy() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
NIAGARA_API UClass* Z_Construct_UClass_UNiagaraSystem_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ABaseEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AFireBall_Projectile_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AGoblinScolarEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AGoblinScolarEnemy_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_USkeletonAttacksInterface_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class AGoblinScolarEnemy
void AGoblinScolarEnemy::StaticRegisterNativesAGoblinScolarEnemy()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AGoblinScolarEnemy);
UClass* Z_Construct_UClass_AGoblinScolarEnemy_NoRegister()
{
	return AGoblinScolarEnemy::StaticClass();
}
struct Z_Construct_UClass_AGoblinScolarEnemy_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "GoblinScolarEnemy.h" },
		{ "ModuleRelativePath", "GoblinScolarEnemy.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BuffEffect_MetaData[] = {
		{ "Category", "GoblinScolarEnemy" },
		{ "ModuleRelativePath", "GoblinScolarEnemy.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BuffTimer_MetaData[] = {
		{ "ModuleRelativePath", "GoblinScolarEnemy.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BuffTimerMax_MetaData[] = {
		{ "ModuleRelativePath", "GoblinScolarEnemy.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AttackProjectile_MetaData[] = {
		{ "Category", "GoblinScolarEnemy" },
		{ "ModuleRelativePath", "GoblinScolarEnemy.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeldProjectile_MetaData[] = {
		{ "ModuleRelativePath", "GoblinScolarEnemy.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BuffEffect;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BuffTimer;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BuffTimerMax;
	static const UECodeGen_Private::FClassPropertyParams NewProp_AttackProjectile;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeldProjectile;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGoblinScolarEnemy>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_BuffEffect = { "BuffEffect", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGoblinScolarEnemy, BuffEffect), Z_Construct_UClass_UNiagaraSystem_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BuffEffect_MetaData), NewProp_BuffEffect_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_BuffTimer = { "BuffTimer", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGoblinScolarEnemy, BuffTimer), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BuffTimer_MetaData), NewProp_BuffTimer_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_BuffTimerMax = { "BuffTimerMax", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGoblinScolarEnemy, BuffTimerMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BuffTimerMax_MetaData), NewProp_BuffTimerMax_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_AttackProjectile = { "AttackProjectile", nullptr, (EPropertyFlags)0x0024080000000005, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGoblinScolarEnemy, AttackProjectile), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AttackProjectile_MetaData), NewProp_AttackProjectile_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_HeldProjectile = { "HeldProjectile", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AGoblinScolarEnemy, HeldProjectile), Z_Construct_UClass_AFireBall_Projectile_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeldProjectile_MetaData), NewProp_HeldProjectile_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGoblinScolarEnemy_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_BuffEffect,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_BuffTimer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_BuffTimerMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_AttackProjectile,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGoblinScolarEnemy_Statics::NewProp_HeldProjectile,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGoblinScolarEnemy_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AGoblinScolarEnemy_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ABaseEnemy,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AGoblinScolarEnemy_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_AGoblinScolarEnemy_Statics::InterfaceParams[] = {
	{ Z_Construct_UClass_USkeletonAttacksInterface_NoRegister, (int32)VTABLE_OFFSET(AGoblinScolarEnemy, ISkeletonAttacksInterface), false },  // 1297601697
};
const UECodeGen_Private::FClassParams Z_Construct_UClass_AGoblinScolarEnemy_Statics::ClassParams = {
	&AGoblinScolarEnemy::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AGoblinScolarEnemy_Statics::PropPointers,
	InterfaceParams,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AGoblinScolarEnemy_Statics::PropPointers),
	UE_ARRAY_COUNT(InterfaceParams),
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AGoblinScolarEnemy_Statics::Class_MetaDataParams), Z_Construct_UClass_AGoblinScolarEnemy_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AGoblinScolarEnemy()
{
	if (!Z_Registration_Info_UClass_AGoblinScolarEnemy.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGoblinScolarEnemy.OuterSingleton, Z_Construct_UClass_AGoblinScolarEnemy_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AGoblinScolarEnemy.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<AGoblinScolarEnemy>()
{
	return AGoblinScolarEnemy::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AGoblinScolarEnemy);
AGoblinScolarEnemy::~AGoblinScolarEnemy() {}
// End Class AGoblinScolarEnemy

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_GoblinScolarEnemy_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AGoblinScolarEnemy, AGoblinScolarEnemy::StaticClass, TEXT("AGoblinScolarEnemy"), &Z_Registration_Info_UClass_AGoblinScolarEnemy, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGoblinScolarEnemy), 4004452560U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_GoblinScolarEnemy_h_2745003881(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_GoblinScolarEnemy_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_GoblinScolarEnemy_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
