// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "TouchSense.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SKELEMANJOOB_TouchSense_generated_h
#error "TouchSense.generated.h already included, missing '#pragma once' in TouchSense.h"
#endif
#define SKELEMANJOOB_TouchSense_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTouchSense(); \
	friend struct Z_Construct_UClass_UTouchSense_Statics; \
public: \
	DECLARE_CLASS(UTouchSense, USense, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(UTouchSense)


#define FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_16_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UTouchSense(UTouchSense&&); \
	UTouchSense(const UTouchSense&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTouchSense); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTouchSense); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTouchSense) \
	NO_API virtual ~UTouchSense();


#define FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_13_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_16_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class UTouchSense>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_TouchSense_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
