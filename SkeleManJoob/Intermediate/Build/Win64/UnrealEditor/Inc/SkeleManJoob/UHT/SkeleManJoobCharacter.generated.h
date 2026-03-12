// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkeleManJoobCharacter.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SKELEMANJOOB_SkeleManJoobCharacter_generated_h
#error "SkeleManJoobCharacter.generated.h already included, missing '#pragma once' in SkeleManJoobCharacter.h"
#endif
#define SKELEMANJOOB_SkeleManJoobCharacter_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobCharacter_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASkeleManJoobCharacter(); \
	friend struct Z_Construct_UClass_ASkeleManJoobCharacter_Statics; \
public: \
	DECLARE_CLASS(ASkeleManJoobCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(ASkeleManJoobCharacter) \
	virtual UObject* _getUObject() const override { return const_cast<ASkeleManJoobCharacter*>(this); }


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobCharacter_h_23_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASkeleManJoobCharacter(ASkeleManJoobCharacter&&); \
	ASkeleManJoobCharacter(const ASkeleManJoobCharacter&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASkeleManJoobCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASkeleManJoobCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASkeleManJoobCharacter) \
	NO_API virtual ~ASkeleManJoobCharacter();


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobCharacter_h_20_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobCharacter_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobCharacter_h_23_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobCharacter_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class ASkeleManJoobCharacter>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobCharacter_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
