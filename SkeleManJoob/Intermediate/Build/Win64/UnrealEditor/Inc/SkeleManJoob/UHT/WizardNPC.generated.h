// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "WizardNPC.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SKELEMANJOOB_WizardNPC_generated_h
#error "WizardNPC.generated.h already included, missing '#pragma once' in WizardNPC.h"
#endif
#define SKELEMANJOOB_WizardNPC_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execStopTalking); \
	DECLARE_FUNCTION(execStartTalking);


#define FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAWizardNPC(); \
	friend struct Z_Construct_UClass_AWizardNPC_Statics; \
public: \
	DECLARE_CLASS(AWizardNPC, ABaseEnemy, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(AWizardNPC)


#define FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AWizardNPC(); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	AWizardNPC(AWizardNPC&&); \
	AWizardNPC(const AWizardNPC&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AWizardNPC); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AWizardNPC); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AWizardNPC) \
	NO_API virtual ~AWizardNPC();


#define FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_12_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_15_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class AWizardNPC>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_WizardNPC_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
