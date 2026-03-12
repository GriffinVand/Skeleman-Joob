// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "BaseEnemy.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ABaseEnemy;
class UAnimMontage;
enum class EEnemyType : uint8;
enum class EFSMStateID : uint8;
#ifdef SKELEMANJOOB_BaseEnemy_generated_h
#error "BaseEnemy.generated.h already included, missing '#pragma once' in BaseEnemy.h"
#endif
#define SKELEMANJOOB_BaseEnemy_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h_28_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnTakeDamage); \
	DECLARE_FUNCTION(execReleasedFromLocation); \
	DECLARE_FUNCTION(execCalledToLocation); \
	DECLARE_FUNCTION(execGetEnemyType); \
	DECLARE_FUNCTION(execGetCurrentStateID); \
	DECLARE_FUNCTION(execOnAttackEnded);


#define FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h_28_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesABaseEnemy(); \
	friend struct Z_Construct_UClass_ABaseEnemy_Statics; \
public: \
	DECLARE_CLASS(ABaseEnemy, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(ABaseEnemy)


#define FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h_28_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ABaseEnemy(ABaseEnemy&&); \
	ABaseEnemy(const ABaseEnemy&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ABaseEnemy); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ABaseEnemy); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ABaseEnemy) \
	NO_API virtual ~ABaseEnemy();


#define FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h_25_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h_28_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h_28_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h_28_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h_28_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class ABaseEnemy>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_BaseEnemy_h


#define FOREACH_ENUM_EENEMYTYPE(op) \
	op(EEnemyType::None) \
	op(EEnemyType::Mage) \
	op(EEnemyType::Swordsman) \
	op(EEnemyType::Scholar) 

enum class EEnemyType : uint8;
template<> struct TIsUEnumClass<EEnemyType> { enum { Value = true }; };
template<> SKELEMANJOOB_API UEnum* StaticEnum<EEnemyType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
