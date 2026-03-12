// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/FSMEnums.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFSMEnums() {}

// Begin Cross Module References
SKELEMANJOOB_API UEnum* Z_Construct_UEnum_SkeleManJoob_EFSMStateID();
SKELEMANJOOB_API UEnum* Z_Construct_UEnum_SkeleManJoob_EFSMTransition();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Enum EFSMStateID
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EFSMStateID;
static UEnum* EFSMStateID_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EFSMStateID.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EFSMStateID.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_SkeleManJoob_EFSMStateID, (UObject*)Z_Construct_UPackage__Script_SkeleManJoob(), TEXT("EFSMStateID"));
	}
	return Z_Registration_Info_UEnum_EFSMStateID.OuterSingleton;
}
template<> SKELEMANJOOB_API UEnum* StaticEnum<EFSMStateID>()
{
	return EFSMStateID_StaticEnum();
}
struct Z_Construct_UEnum_SkeleManJoob_EFSMStateID_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Attack.DisplayName", "Attack" },
		{ "Attack.Name", "EFSMStateID::Attack" },
		{ "BlueprintType", "true" },
		{ "Buffing.DisplayName", "Buffing" },
		{ "Buffing.Name", "EFSMStateID::Buffing" },
		{ "Calling.DisplayName", "Calling" },
		{ "Calling.Name", "EFSMStateID::Calling" },
		{ "Chase.DisplayName", "Chase" },
		{ "Chase.Name", "EFSMStateID::Chase" },
		{ "Dead.DisplayName", "Dead" },
		{ "Dead.Name", "EFSMStateID::Dead" },
		{ "ModuleRelativePath", "FSMEnums.h" },
		{ "None.DisplayName", "None" },
		{ "None.Name", "EFSMStateID::None" },
		{ "Patrol.DisplayName", "Patrol" },
		{ "Patrol.Name", "EFSMStateID::Patrol" },
		{ "RespondToCall.DisplayName", "RespondToCall" },
		{ "RespondToCall.Name", "EFSMStateID::RespondToCall" },
		{ "Talking.DisplayName", "Talking" },
		{ "Talking.Name", "EFSMStateID::Talking" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EFSMStateID::None", (int64)EFSMStateID::None },
		{ "EFSMStateID::Patrol", (int64)EFSMStateID::Patrol },
		{ "EFSMStateID::Chase", (int64)EFSMStateID::Chase },
		{ "EFSMStateID::Attack", (int64)EFSMStateID::Attack },
		{ "EFSMStateID::Calling", (int64)EFSMStateID::Calling },
		{ "EFSMStateID::Buffing", (int64)EFSMStateID::Buffing },
		{ "EFSMStateID::RespondToCall", (int64)EFSMStateID::RespondToCall },
		{ "EFSMStateID::Dead", (int64)EFSMStateID::Dead },
		{ "EFSMStateID::Talking", (int64)EFSMStateID::Talking },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_SkeleManJoob_EFSMStateID_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_SkeleManJoob,
	nullptr,
	"EFSMStateID",
	"EFSMStateID",
	Z_Construct_UEnum_SkeleManJoob_EFSMStateID_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_SkeleManJoob_EFSMStateID_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_SkeleManJoob_EFSMStateID_Statics::Enum_MetaDataParams), Z_Construct_UEnum_SkeleManJoob_EFSMStateID_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_SkeleManJoob_EFSMStateID()
{
	if (!Z_Registration_Info_UEnum_EFSMStateID.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EFSMStateID.InnerSingleton, Z_Construct_UEnum_SkeleManJoob_EFSMStateID_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EFSMStateID.InnerSingleton;
}
// End Enum EFSMStateID

// Begin Enum EFSMTransition
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EFSMTransition;
static UEnum* EFSMTransition_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EFSMTransition.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EFSMTransition.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_SkeleManJoob_EFSMTransition, (UObject*)Z_Construct_UPackage__Script_SkeleManJoob(), TEXT("EFSMTransition"));
	}
	return Z_Registration_Info_UEnum_EFSMTransition.OuterSingleton;
}
template<> SKELEMANJOOB_API UEnum* StaticEnum<EFSMTransition>()
{
	return EFSMTransition_StaticEnum();
}
struct Z_Construct_UEnum_SkeleManJoob_EFSMTransition_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "CalledToLocation.DisplayName", "CalledToLocation" },
		{ "CalledToLocation.Name", "EFSMTransition::CalledToLocation" },
		{ "InDanger.DisplayName", "InDanger" },
		{ "InDanger.Name", "EFSMTransition::InDanger" },
		{ "InteractedWith.DisplayName", "InteractedWith" },
		{ "InteractedWith.Name", "EFSMTransition::InteractedWith" },
		{ "LoseTarget.DisplayName", "LoseTarget" },
		{ "LoseTarget.Name", "EFSMTransition::LoseTarget" },
		{ "LowHealth.DisplayName", "LowHealth" },
		{ "LowHealth.Name", "EFSMTransition::LowHealth" },
		{ "ModuleRelativePath", "FSMEnums.h" },
		{ "NoHealth.DisplayName", "NoHealth" },
		{ "NoHealth.Name", "EFSMTransition::NoHealth" },
		{ "None.DisplayName", "None" },
		{ "None.Name", "EFSMTransition::None" },
		{ "ReachTarget.DisplayName", "ReachTarget" },
		{ "ReachTarget.Name", "EFSMTransition::ReachTarget" },
		{ "SeeTarget.DisplayName", "SeeTarget" },
		{ "SeeTarget.Name", "EFSMTransition::SeeTarget" },
		{ "SpecialReady.DisplayName", "SpecialReady" },
		{ "SpecialReady.Name", "EFSMTransition::SpecialReady" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EFSMTransition::None", (int64)EFSMTransition::None },
		{ "EFSMTransition::SeeTarget", (int64)EFSMTransition::SeeTarget },
		{ "EFSMTransition::LoseTarget", (int64)EFSMTransition::LoseTarget },
		{ "EFSMTransition::ReachTarget", (int64)EFSMTransition::ReachTarget },
		{ "EFSMTransition::InDanger", (int64)EFSMTransition::InDanger },
		{ "EFSMTransition::CalledToLocation", (int64)EFSMTransition::CalledToLocation },
		{ "EFSMTransition::SpecialReady", (int64)EFSMTransition::SpecialReady },
		{ "EFSMTransition::NoHealth", (int64)EFSMTransition::NoHealth },
		{ "EFSMTransition::LowHealth", (int64)EFSMTransition::LowHealth },
		{ "EFSMTransition::InteractedWith", (int64)EFSMTransition::InteractedWith },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_SkeleManJoob_EFSMTransition_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_SkeleManJoob,
	nullptr,
	"EFSMTransition",
	"EFSMTransition",
	Z_Construct_UEnum_SkeleManJoob_EFSMTransition_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_SkeleManJoob_EFSMTransition_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_SkeleManJoob_EFSMTransition_Statics::Enum_MetaDataParams), Z_Construct_UEnum_SkeleManJoob_EFSMTransition_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_SkeleManJoob_EFSMTransition()
{
	if (!Z_Registration_Info_UEnum_EFSMTransition.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EFSMTransition.InnerSingleton, Z_Construct_UEnum_SkeleManJoob_EFSMTransition_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EFSMTransition.InnerSingleton;
}
// End Enum EFSMTransition

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FSMEnums_h_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EFSMStateID_StaticEnum, TEXT("EFSMStateID"), &Z_Registration_Info_UEnum_EFSMStateID, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 241228167U) },
		{ EFSMTransition_StaticEnum, TEXT("EFSMTransition"), &Z_Registration_Info_UEnum_EFSMTransition, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1338590024U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FSMEnums_h_1237971732(TEXT("/Script/SkeleManJoob"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FSMEnums_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FSMEnums_h_Statics::EnumInfo));
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
