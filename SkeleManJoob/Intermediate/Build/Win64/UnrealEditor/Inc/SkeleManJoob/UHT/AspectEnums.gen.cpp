// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/AspectEnums.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAspectEnums() {}

// Begin Cross Module References
SKELEMANJOOB_API UEnum* Z_Construct_UEnum_SkeleManJoob_EAspect();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Enum EAspect
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EAspect;
static UEnum* EAspect_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EAspect.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EAspect.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_SkeleManJoob_EAspect, (UObject*)Z_Construct_UPackage__Script_SkeleManJoob(), TEXT("EAspect"));
	}
	return Z_Registration_Info_UEnum_EAspect.OuterSingleton;
}
template<> SKELEMANJOOB_API UEnum* StaticEnum<EAspect>()
{
	return EAspect_StaticEnum();
}
struct Z_Construct_UEnum_SkeleManJoob_EAspect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Enemy.DisplayName", "Enemy" },
		{ "Enemy.Name", "EAspect::Enemy" },
		{ "ModuleRelativePath", "AspectEnums.h" },
		{ "None.DisplayName", "None" },
		{ "None.Name", "EAspect::None" },
		{ "Player.DisplayName", "Player" },
		{ "Player.Name", "EAspect::Player" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EAspect::None", (int64)EAspect::None },
		{ "EAspect::Player", (int64)EAspect::Player },
		{ "EAspect::Enemy", (int64)EAspect::Enemy },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_SkeleManJoob_EAspect_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_SkeleManJoob,
	nullptr,
	"EAspect",
	"EAspect",
	Z_Construct_UEnum_SkeleManJoob_EAspect_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_SkeleManJoob_EAspect_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_SkeleManJoob_EAspect_Statics::Enum_MetaDataParams), Z_Construct_UEnum_SkeleManJoob_EAspect_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_SkeleManJoob_EAspect()
{
	if (!Z_Registration_Info_UEnum_EAspect.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EAspect.InnerSingleton, Z_Construct_UEnum_SkeleManJoob_EAspect_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EAspect.InnerSingleton;
}
// End Enum EAspect

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AspectEnums_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EAspect_StaticEnum, TEXT("EAspect"), &Z_Registration_Info_UEnum_EAspect, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3490475031U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AspectEnums_h_2485827692(TEXT("/Script/SkeleManJoob"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AspectEnums_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AspectEnums_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
