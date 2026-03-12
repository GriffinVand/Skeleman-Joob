// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/SkeleManJoobGameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSkeleManJoobGameMode() {}

// Begin Cross Module References
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ASkeleManJoobGameMode();
SKELEMANJOOB_API UClass* Z_Construct_UClass_ASkeleManJoobGameMode_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class ASkeleManJoobGameMode
void ASkeleManJoobGameMode::StaticRegisterNativesASkeleManJoobGameMode()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ASkeleManJoobGameMode);
UClass* Z_Construct_UClass_ASkeleManJoobGameMode_NoRegister()
{
	return ASkeleManJoobGameMode::StaticClass();
}
struct Z_Construct_UClass_ASkeleManJoobGameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "SkeleManJoobGameMode.h" },
		{ "ModuleRelativePath", "SkeleManJoobGameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ASkeleManJoobGameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ASkeleManJoobGameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeleManJoobGameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ASkeleManJoobGameMode_Statics::ClassParams = {
	&ASkeleManJoobGameMode::StaticClass,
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
	0x008802ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ASkeleManJoobGameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ASkeleManJoobGameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ASkeleManJoobGameMode()
{
	if (!Z_Registration_Info_UClass_ASkeleManJoobGameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ASkeleManJoobGameMode.OuterSingleton, Z_Construct_UClass_ASkeleManJoobGameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ASkeleManJoobGameMode.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<ASkeleManJoobGameMode>()
{
	return ASkeleManJoobGameMode::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ASkeleManJoobGameMode);
ASkeleManJoobGameMode::~ASkeleManJoobGameMode() {}
// End Class ASkeleManJoobGameMode

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobGameMode_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ASkeleManJoobGameMode, ASkeleManJoobGameMode::StaticClass, TEXT("ASkeleManJoobGameMode"), &Z_Registration_Info_UClass_ASkeleManJoobGameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ASkeleManJoobGameMode), 4253061639U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobGameMode_h_3059780278(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobGameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobGameMode_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
