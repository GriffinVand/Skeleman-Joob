// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/WizardNPC.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeWizardNPC() {}

// Begin Cross Module References
SKELEMANJOOB_API UClass* Z_Construct_UClass_ABaseEnemy();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AWizardNPC();
SKELEMANJOOB_API UClass* Z_Construct_UClass_AWizardNPC_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class AWizardNPC Function StartTalking
struct Z_Construct_UFunction_AWizardNPC_StartTalking_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "WizardNPC.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AWizardNPC_StartTalking_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AWizardNPC, nullptr, "StartTalking", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AWizardNPC_StartTalking_Statics::Function_MetaDataParams), Z_Construct_UFunction_AWizardNPC_StartTalking_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AWizardNPC_StartTalking()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AWizardNPC_StartTalking_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AWizardNPC::execStartTalking)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StartTalking();
	P_NATIVE_END;
}
// End Class AWizardNPC Function StartTalking

// Begin Class AWizardNPC Function StopTalking
struct Z_Construct_UFunction_AWizardNPC_StopTalking_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "WizardNPC.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AWizardNPC_StopTalking_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AWizardNPC, nullptr, "StopTalking", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AWizardNPC_StopTalking_Statics::Function_MetaDataParams), Z_Construct_UFunction_AWizardNPC_StopTalking_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_AWizardNPC_StopTalking()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AWizardNPC_StopTalking_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AWizardNPC::execStopTalking)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StopTalking();
	P_NATIVE_END;
}
// End Class AWizardNPC Function StopTalking

// Begin Class AWizardNPC
void AWizardNPC::StaticRegisterNativesAWizardNPC()
{
	UClass* Class = AWizardNPC::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "StartTalking", &AWizardNPC::execStartTalking },
		{ "StopTalking", &AWizardNPC::execStopTalking },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AWizardNPC);
UClass* Z_Construct_UClass_AWizardNPC_NoRegister()
{
	return AWizardNPC::StaticClass();
}
struct Z_Construct_UClass_AWizardNPC_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "WizardNPC.h" },
		{ "ModuleRelativePath", "WizardNPC.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AWizardNPC_StartTalking, "StartTalking" }, // 262588500
		{ &Z_Construct_UFunction_AWizardNPC_StopTalking, "StopTalking" }, // 2201122096
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AWizardNPC>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_AWizardNPC_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_ABaseEnemy,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AWizardNPC_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AWizardNPC_Statics::ClassParams = {
	&AWizardNPC::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AWizardNPC_Statics::Class_MetaDataParams), Z_Construct_UClass_AWizardNPC_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AWizardNPC()
{
	if (!Z_Registration_Info_UClass_AWizardNPC.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AWizardNPC.OuterSingleton, Z_Construct_UClass_AWizardNPC_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AWizardNPC.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<AWizardNPC>()
{
	return AWizardNPC::StaticClass();
}
AWizardNPC::AWizardNPC() {}
DEFINE_VTABLE_PTR_HELPER_CTOR(AWizardNPC);
AWizardNPC::~AWizardNPC() {}
// End Class AWizardNPC

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AWizardNPC, AWizardNPC::StaticClass, TEXT("AWizardNPC"), &Z_Registration_Info_UClass_AWizardNPC, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AWizardNPC), 3891264417U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_1779293582(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
