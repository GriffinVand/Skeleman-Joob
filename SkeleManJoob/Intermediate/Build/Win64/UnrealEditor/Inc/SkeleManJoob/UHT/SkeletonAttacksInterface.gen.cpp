// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/SkeletonAttacksInterface.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSkeletonAttacksInterface() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
SKELEMANJOOB_API UClass* Z_Construct_UClass_USkeletonAttacksInterface();
SKELEMANJOOB_API UClass* Z_Construct_UClass_USkeletonAttacksInterface_NoRegister();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Interface USkeletonAttacksInterface Function LaunchFireball
void ISkeletonAttacksInterface::LaunchFireball()
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_LaunchFireball instead.");
}
static FName NAME_USkeletonAttacksInterface_LaunchFireball = FName(TEXT("LaunchFireball"));
void ISkeletonAttacksInterface::Execute_LaunchFireball(UObject* O)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(USkeletonAttacksInterface::StaticClass()));
	UFunction* const Func = O->FindFunction(NAME_USkeletonAttacksInterface_LaunchFireball);
	if (Func)
	{
		O->ProcessEvent(Func, NULL);
	}
	else if (auto I = (ISkeletonAttacksInterface*)(O->GetNativeInterfaceAddress(USkeletonAttacksInterface::StaticClass())))
	{
		I->LaunchFireball_Implementation();
	}
}
struct Z_Construct_UFunction_USkeletonAttacksInterface_LaunchFireball_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "SkeletonAttacksInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USkeletonAttacksInterface_LaunchFireball_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_USkeletonAttacksInterface, nullptr, "LaunchFireball", nullptr, nullptr, nullptr, 0, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USkeletonAttacksInterface_LaunchFireball_Statics::Function_MetaDataParams), Z_Construct_UFunction_USkeletonAttacksInterface_LaunchFireball_Statics::Function_MetaDataParams) };
UFunction* Z_Construct_UFunction_USkeletonAttacksInterface_LaunchFireball()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USkeletonAttacksInterface_LaunchFireball_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ISkeletonAttacksInterface::execLaunchFireball)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LaunchFireball_Implementation();
	P_NATIVE_END;
}
// End Interface USkeletonAttacksInterface Function LaunchFireball

// Begin Interface USkeletonAttacksInterface
void USkeletonAttacksInterface::StaticRegisterNativesUSkeletonAttacksInterface()
{
	UClass* Class = USkeletonAttacksInterface::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "LaunchFireball", &ISkeletonAttacksInterface::execLaunchFireball },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(USkeletonAttacksInterface);
UClass* Z_Construct_UClass_USkeletonAttacksInterface_NoRegister()
{
	return USkeletonAttacksInterface::StaticClass();
}
struct Z_Construct_UClass_USkeletonAttacksInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "SkeletonAttacksInterface.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USkeletonAttacksInterface_LaunchFireball, "LaunchFireball" }, // 2799747914
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ISkeletonAttacksInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_USkeletonAttacksInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USkeletonAttacksInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USkeletonAttacksInterface_Statics::ClassParams = {
	&USkeletonAttacksInterface::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000840A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USkeletonAttacksInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_USkeletonAttacksInterface_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_USkeletonAttacksInterface()
{
	if (!Z_Registration_Info_UClass_USkeletonAttacksInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USkeletonAttacksInterface.OuterSingleton, Z_Construct_UClass_USkeletonAttacksInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USkeletonAttacksInterface.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<USkeletonAttacksInterface>()
{
	return USkeletonAttacksInterface::StaticClass();
}
USkeletonAttacksInterface::USkeletonAttacksInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(USkeletonAttacksInterface);
USkeletonAttacksInterface::~USkeletonAttacksInterface() {}
// End Interface USkeletonAttacksInterface

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USkeletonAttacksInterface, USkeletonAttacksInterface::StaticClass, TEXT("USkeletonAttacksInterface"), &Z_Registration_Info_UClass_USkeletonAttacksInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USkeletonAttacksInterface), 1297601697U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_776962873(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
