// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkeleManJoobPickUpComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class ASkeleManJoobCharacter;
class UPrimitiveComponent;
struct FHitResult;
#ifdef SKELEMANJOOB_SkeleManJoobPickUpComponent_generated_h
#error "SkeleManJoobPickUpComponent.generated.h already included, missing '#pragma once' in SkeleManJoobPickUpComponent.h"
#endif
#define SKELEMANJOOB_SkeleManJoobPickUpComponent_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_12_DELEGATE \
SKELEMANJOOB_API void FOnPickUp_DelegateWrapper(const FMulticastScriptDelegate& OnPickUp, ASkeleManJoobCharacter* PickUpCharacter);


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnSphereBeginOverlap);


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSkeleManJoobPickUpComponent(); \
	friend struct Z_Construct_UClass_USkeleManJoobPickUpComponent_Statics; \
public: \
	DECLARE_CLASS(USkeleManJoobPickUpComponent, USphereComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), NO_API) \
	DECLARE_SERIALIZER(USkeleManJoobPickUpComponent)


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_17_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	USkeleManJoobPickUpComponent(USkeleManJoobPickUpComponent&&); \
	USkeleManJoobPickUpComponent(const USkeleManJoobPickUpComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USkeleManJoobPickUpComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkeleManJoobPickUpComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USkeleManJoobPickUpComponent) \
	NO_API virtual ~USkeleManJoobPickUpComponent();


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_14_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_17_INCLASS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class USkeleManJoobPickUpComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_SkeleManJoobPickUpComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
