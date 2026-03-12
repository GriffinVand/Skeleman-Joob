// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/Talking.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTalking() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UTalking();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UTalking_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UTalking
void UTalking::StaticRegisterNativesUTalking()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UTalking);
UClass* Z_Construct_UClass_UTalking_NoRegister()
{
	return UTalking::StaticClass();
}
struct Z_Construct_UClass_UTalking_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "Talking.h" },
		{ "ModuleRelativePath", "Talking.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UTalking>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UTalking_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFSMState,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UTalking_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UTalking_Statics::ClassParams = {
	&UTalking::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UTalking_Statics::Class_MetaDataParams), Z_Construct_UClass_UTalking_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UTalking()
{
	if (!Z_Registration_Info_UClass_UTalking.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UTalking.OuterSingleton, Z_Construct_UClass_UTalking_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UTalking.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UTalking>()
{
	return UTalking::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UTalking);
UTalking::~UTalking() {}
// End Class UTalking

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_Talking_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UTalking, UTalking::StaticClass, TEXT("UTalking"), &Z_Registration_Info_UClass_UTalking, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UTalking), 4274723388U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_Talking_h_863515001(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_Talking_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_Talking_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
