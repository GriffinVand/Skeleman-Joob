// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SkeleManJoob/FSMState.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFSMState() {}

// Begin Cross Module References
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState();
SKELEMANJOOB_API UClass* Z_Construct_UClass_UFSMState_NoRegister();
SKELEMANJOOB_API UEnum* Z_Construct_UEnum_SkeleManJoob_EFSMStateID();
SKELEMANJOOB_API UEnum* Z_Construct_UEnum_SkeleManJoob_EFSMTransition();
UPackage* Z_Construct_UPackage__Script_SkeleManJoob();
// End Cross Module References

// Begin Class UFSMState
void UFSMState::StaticRegisterNativesUFSMState()
{
}
IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UFSMState);
UClass* Z_Construct_UClass_UFSMState_NoRegister()
{
	return UFSMState::StaticClass();
}
struct Z_Construct_UClass_UFSMState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "FSMState.h" },
		{ "ModuleRelativePath", "FSMState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StateID_MetaData[] = {
		{ "ModuleRelativePath", "FSMState.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Transitions_MetaData[] = {
		{ "ModuleRelativePath", "FSMState.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_StateID_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_StateID;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Transitions_ValueProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Transitions_ValueProp;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Transitions_Key_KeyProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Transitions_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Transitions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFSMState>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UFSMState_Statics::NewProp_StateID_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UFSMState_Statics::NewProp_StateID = { "StateID", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UFSMState, StateID), Z_Construct_UEnum_SkeleManJoob_EFSMStateID, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StateID_MetaData), NewProp_StateID_MetaData) }; // 241228167
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions_ValueProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions_ValueProp = { "Transitions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UEnum_SkeleManJoob_EFSMStateID, METADATA_PARAMS(0, nullptr) }; // 241228167
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions_Key_KeyProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions_Key_KeyProp = { "Transitions_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_SkeleManJoob_EFSMTransition, METADATA_PARAMS(0, nullptr) }; // 1338590024
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions = { "Transitions", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UFSMState, Transitions), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Transitions_MetaData), NewProp_Transitions_MetaData) }; // 1338590024 241228167
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UFSMState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFSMState_Statics::NewProp_StateID_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFSMState_Statics::NewProp_StateID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions_ValueProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions_Key_KeyProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFSMState_Statics::NewProp_Transitions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFSMState_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UFSMState_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_SkeleManJoob,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFSMState_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UFSMState_Statics::ClassParams = {
	&UFSMState::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UFSMState_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UFSMState_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UFSMState_Statics::Class_MetaDataParams), Z_Construct_UClass_UFSMState_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UFSMState()
{
	if (!Z_Registration_Info_UClass_UFSMState.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFSMState.OuterSingleton, Z_Construct_UClass_UFSMState_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UFSMState.OuterSingleton;
}
template<> SKELEMANJOOB_API UClass* StaticClass<UFSMState>()
{
	return UFSMState::StaticClass();
}
DEFINE_VTABLE_PTR_HELPER_CTOR(UFSMState);
UFSMState::~UFSMState() {}
// End Class UFSMState

// Begin Registration
struct Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FSMState_h_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UFSMState, UFSMState::StaticClass, TEXT("UFSMState"), &Z_Registration_Info_UClass_UFSMState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFSMState), 132402209U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FSMState_h_2157308516(TEXT("/Script/SkeleManJoob"),
	Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FSMState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_SkeleManJoob_Source_SkeleManJoob_FSMState_h_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// End Registration
PRAGMA_ENABLE_DEPRECATION_WARNINGS
