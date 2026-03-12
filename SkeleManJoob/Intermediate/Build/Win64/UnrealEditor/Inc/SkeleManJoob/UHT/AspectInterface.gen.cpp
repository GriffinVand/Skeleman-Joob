// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/AspectInterface.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAspectInterface() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UAspectInterface();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UAspectInterface_NoRegister();
SKELEMANJOOB_API UEnum* Z_Construct_UEnum_SkeleManJoob_EAspect();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Interface UAspectInterface Function GetAspect
struct AspectInterface_eventGetAspect_Parms
{
	EAspect ReturnValue;

	/** Constructor, initializes return property only **/
	AspectInterface_eventGetAspect_Parms()
		: ReturnValue((EAspect)0)
	{
	}
};
EAspect IAspectInterface::GetAspect()
{
	check(0 && "Do not directly call Event functions in Interfaces. Call Execute_GetAspect instead.");
	AspectInterface_eventGetAspect_Parms Parms;
	return Parms.ReturnValue;
}
static FName NAME_UAspectInterface_GetAspect = FName(TEXT("GetAspect"));
EAspect IAspectInterface::Execute_GetAspect(UObject* O)
{
	check(O != NULL);
	check(O->GetClass()->ImplementsInterface(UAspectInterface::StaticClass()));
	AspectInterface_eventGetAspect_Parms Parms;
	UFunction* const Func = O->FindFunction(NAME_UAspectInterface_GetAspect);
	if (Func)
	{
		O->ProcessEvent(Func, &Parms);
	}
	else if (auto I = (IAspectInterface*)(O->GetNativeInterfaceAddress(UAspectInterface::StaticClass())))
	{
		Parms.ReturnValue = I->GetAspect_Implementation();
	}
	return Parms.ReturnValue;
}
struct Z_Construct_UFunction_UAspectInterface_GetAspect_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "AspectInterface.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AspectInterface_eventGetAspect_Parms, ReturnValue), Z_Construct_UEnum_SkeleManJoob_EAspect, METADATA_PARAMS(0, nullptr) }; // 3490475031
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAspectInterface, nullptr, "GetAspect", nullptr, nullptr, Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::PropPointers), sizeof(AspectInterface_eventGetAspect_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::Function_MetaDataParams), Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::Function_MetaDataParams) };
static_assert(sizeof(AspectInterface_eventGetAspect_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UAspectInterface_GetAspect()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAspectInterface_GetAspect_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(IAspectInterface::execGetAspect)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EAspect*)Z_Param__Result=P_THIS->GetAspect_Implementation();
	P_NATIVE_END;
}
// End Interface UAspectInterface Function GetAspect

// Begin Interface UAspectInterface
void UAspectInterface::StaticRegisterNativesUAspectInterface()
{
	UClass* Class = UAspectInterface::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetAspect", &IAspectInterface::execGetAspect },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAspectInterface);
UClass* Z_Construct_UClass_UAspectInterface_NoRegister()
{
	return UAspectInterface::StaticClass();
}
struct Z_Construct_UClass_UAspectInterface_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "AspectInterface.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UAspectInterface_GetAspect, "GetAspect" }, // 3539863506
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IAspectInterface>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_UAspectInterface_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UInterface,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAspectInterface_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAspectInterface_Statics::ClassParams = {
	&UAspectInterface::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAspectInterface_Statics::Class_MetaDataParams), Z_Construct_UClass_UAspectInterface_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UAspectInterface()
{
	if (!Z_Registration_Info_UClass_UAspectInterface.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAspectInterface.OuterSingleton, Z_Construct_UClass_UAspectInterface_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAspectInterface.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UAspectInterface>()
{
	return UAspectInterface::StaticClass();
}
UAspectInterface::UAspectInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UAspectInterface);
UAspectInterface::~UAspectInterface() {}
// End Interface UAspectInterface

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAspectInterface, UAspectInterface::StaticClass, TEXT("UAspectInterface"), &Z_Registration_Info_UClass_UAspectInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAspectInterface), 2767995801U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_1777778241(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
