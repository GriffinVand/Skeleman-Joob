// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkeleManJoobWeaponComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ASkeleManJoobCharacter;
#ifdef SKELEMANJOOB_SkeleManJoobWeaponComponent_generated_h
#error "SkeleManJoobWeaponComponent.generated.h already included, missing '#pragma once' in SkeleManJoobWeaponComponent.h"
#endif
#define SKELEMANJOOB_SkeleManJoobWeaponComponent_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execEndPlay); \
	DECLARE_FUNCTION(execFire); \
	DECLARE_FUNCTION(execAttachWeapon);


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkeleManJoobWeaponComponent(); \
	friend struct Z_Construct_UClass_USkeleManJoobWeaponComponent_Statics; \
public: \
	DECLARE_CLASS(USkeleManJoobWeaponComponent, USkeletalMeshComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(USkeleManJoobWeaponComponent)


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	USkeleManJoobWeaponComponent(USkeleManJoobWeaponComponent&&); \
	USkeleManJoobWeaponComponent(const USkeleManJoobWeaponComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkeleManJoobWeaponComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkeleManJoobWeaponComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USkeleManJoobWeaponComponent) \
	NO_API virtual ~USkeleManJoobWeaponComponent();


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h_11_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h_14_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class USkeleManJoobWeaponComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobWeaponComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
