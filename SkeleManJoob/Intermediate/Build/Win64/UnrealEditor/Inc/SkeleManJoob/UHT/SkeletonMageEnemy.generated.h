// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkeletonMageEnemy.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SKELEMANJOOB_SkeletonMageEnemy_generated_h
#error "SkeletonMageEnemy.generated.h already included, missing '#pragma once' in SkeletonMageEnemy.h"
#endif
#define SKELEMANJOOB_SkeletonMageEnemy_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASkeletonMageEnemy(); \
	friend struct Z_Construct_UClass_ASkeletonMageEnemy_Statics; \
public: \
	DECLARE_CLASS(ASkeletonMageEnemy, ABaseEnemy, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(ASkeletonMageEnemy) \
	virtual UObject* _getUObject() const override { return const_cast<ASkeletonMageEnemy*>(this); }


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASkeletonMageEnemy(ASkeletonMageEnemy&&); \
	ASkeletonMageEnemy(const ASkeletonMageEnemy&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASkeletonMageEnemy); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASkeletonMageEnemy); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASkeletonMageEnemy) \
	NO_API virtual ~ASkeletonMageEnemy();


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_15_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_18_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class ASkeletonMageEnemy>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_SkeletonMageEnemy_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
