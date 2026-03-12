// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/FireBall_Projectile.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFireBall_Projectile() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UProjectileMovementComponent_NoRegister();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AFireBall_Projectile();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AFireBall_Projectile_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class AFireBall_Projectile
void AFireBall_Projectile::StaticRegisterNativesAFireBall_Projectile()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AFireBall_Projectile);
UClass* Z_Construct_UClass_AFireBall_Projectile_NoRegister()
{
	return AFireBall_Projectile::StaticClass();
}
struct Z_Construct_UClass_AFireBall_Projectile_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "FireBall_Projectile.h" },
		{ "ModuleRelativePath", "FireBall_Projectile.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileMovement_MetaData[] = {
		{ "Category", "FireBall_Projectile" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "FireBall_Projectile.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ProjectileMovement;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFireBall_Projectile>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AFireBall_Projectile_Statics::NewProp_ProjectileMovement = { "ProjectileMovement", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AFireBall_Projectile, ProjectileMovement), Z_Construct_UClass_UProjectileMovementComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProjectileMovement_MetaData), NewProp_ProjectileMovement_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AFireBall_Projectile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AFireBall_Projectile_Statics::NewProp_ProjectileMovement,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AFireBall_Projectile_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AFireBall_Projectile_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AFireBall_Projectile_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AFireBall_Projectile_Statics::ClassParams = {
	&AFireBall_Projectile::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AFireBall_Projectile_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AFireBall_Projectile_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AFireBall_Projectile_Statics::Class_MetaDataParams), Z_Construct_UClass_AFireBall_Projectile_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AFireBall_Projectile()
{
	if (!Z_Registration_Info_UClass_AFireBall_Projectile.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AFireBall_Projectile.OuterSingleton, Z_Construct_UClass_AFireBall_Projectile_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AFireBall_Projectile.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<AFireBall_Projectile>()
{
	return AFireBall_Projectile::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AFireBall_Projectile);
AFireBall_Projectile::~AFireBall_Projectile() {}
// End Class AFireBall_Projectile

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FireBall_Projectile_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AFireBall_Projectile, AFireBall_Projectile::StaticClass, TEXT("AFireBall_Projectile"), &Z_Registration_Info_UClass_AFireBall_Projectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AFireBall_Projectile), 1991291677U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FireBall_Projectile_h_2082699599(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FireBall_Projectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FireBall_Projectile_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
