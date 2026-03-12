// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "SkeletonAttacksInterface.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SKELEMANJOOB_SkeletonAttacksInterface_generated_h
#error "SkeletonAttacksInterface.generated.h already included, missing '#pragma once' in SkeletonAttacksInterface.h"
#endif
#define SKELEMANJOOB_SkeletonAttacksInterface_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void LaunchFireball_Implementation() {}; \
	DECLARE_FUNCTION(execLaunchFireball);


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_CALLBACK_WRAPPERS
#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	SKELEMANJOOB_API USkeletonAttacksInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	USkeletonAttacksInterface(USkeletonAttacksInterface&&); \
	USkeletonAttacksInterface(const USkeletonAttacksInterface&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(SKELEMANJOOB_API, USkeletonAttacksInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USkeletonAttacksInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USkeletonAttacksInterface) \
	SKELEMANJOOB_API virtual ~USkeletonAttacksInterface();


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUSkeletonAttacksInterface(); \
	friend struct Z_Construct_UClass_USkeletonAttacksInterface_Statics; \
public: \
	DECLARE_CLASS(USkeletonAttacksInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), SKELEMANJOOB_API) \
	DECLARE_SERIALIZER(USkeletonAttacksInterface)


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_GENERATED_UINTERFACE_BODY() \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ISkeletonAttacksInterface() {} \
public: \
	typedef USkeletonAttacksInterface UClassType; \
	typedef ISkeletonAttacksInterface ThisClass; \
	static void Execute_LaunchFireball(UObject* O); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_7_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_CALLBACK_WRAPPERS \
	FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h_10_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class USkeletonAttacksInterface>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_SkeletonAttacksInterface_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
