// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkeleManJoobProjectile.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UPrimitiveComponent;
struct FHitResult;
#ifdef SKELEMANJOOB_SkeleManJoobProjectile_generated_h
#error "SkeleManJoobProjectile.generated.h already included, missing '#pragma once' in SkeleManJoobProjectile.h"
#endif
#define SKELEMANJOOB_SkeleManJoobProjectile_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnHit);


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesASkeleManJoobProjectile(); \
	friend struct Z_Construct_UClass_ASkeleManJoobProjectile_Statics; \
public: \
	DECLARE_CLASS(ASkeleManJoobProjectile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(ASkeleManJoobProjectile) \
	static const TCHAR* StaticConfigName() {return TEXT("Game");} \



#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ASkeleManJoobProjectile(ASkeleManJoobProjectile&&); \
	ASkeleManJoobProjectile(const ASkeleManJoobProjectile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ASkeleManJoobProjectile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ASkeleManJoobProjectile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ASkeleManJoobProjectile) \
	NO_API virtual ~ASkeleManJoobProjectile();


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h_12_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h_15_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class ASkeleManJoobProjectile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobProjectile_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
