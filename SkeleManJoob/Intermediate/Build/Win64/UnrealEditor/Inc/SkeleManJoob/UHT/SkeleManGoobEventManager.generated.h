// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkeleManGoobEventManager.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ABaseEnemy;
#ifdef SKELEMANJOOB_SkeleManGoobEventManager_generated_h
#error "SkeleManGoobEventManager.generated.h already included, missing '#pragma once' in SkeleManGoobEventManager.h"
#endif
#define SKELEMANJOOB_SkeleManGoobEventManager_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_11_DELEGATE \
SKELEMANJOOB_API void FGoToLocationEvent_DelegateWrapper(const FMulticastScriptDelegate& GoToLocationEvent, FVector TargetLocation, ABaseEnemy* CallingEnemy);


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_12_DELEGATE \
SKELEMANJOOB_API void FReleaseLocationEvent_DelegateWrapper(const FMulticastScriptDelegate& ReleaseLocationEvent);


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_13_DELEGATE \
SKELEMANJOOB_API void FEnemyKilled_DelegateWrapper(const FMulticastScriptDelegate& EnemyKilled);


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASkeleManGoobEventManager(); \
	friend struct Z_Construct_UClass_ASkeleManGoobEventManager_Statics; \
public: \
	DECLARE_CLASS(ASkeleManGoobEventManager, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(ASkeleManGoobEventManager)


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASkeleManGoobEventManager(ASkeleManGoobEventManager&&); \
	ASkeleManGoobEventManager(const ASkeleManGoobEventManager&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASkeleManGoobEventManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASkeleManGoobEventManager); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASkeleManGoobEventManager) \
	NO_API virtual ~ASkeleManGoobEventManager();


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_15_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_18_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class ASkeleManGoobEventManager>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_SkeleManGoobEventManager_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
