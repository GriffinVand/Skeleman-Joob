// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AspectInterface.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EAspect : uint8;
#ifdef SKELEMANJOOB_AspectInterface_generated_h
#error "AspectInterface.generated.h already included, missing '#pragma once' in AspectInterface.h"
#endif
#define SKELEMANJOOB_AspectInterface_generated_h

#define FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual EAspect GetAspect_Implementation() { return (EAspect)0; }; \
	DECLARE_FUNCTION(execGetAspect);


#define FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_CALLBACK_WRAPPERS
#define FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	SKELEMANJOOB_API UAspectInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	UAspectInterface(UAspectInterface&&); \
	UAspectInterface(const UAspectInterface&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(SKELEMANJOOB_API, UAspectInterface); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAspectInterface); \
	DEFINE_ABSTRACT_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAspectInterface) \
	SKELEMANJOOB_API virtual ~UAspectInterface();


#define FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUAspectInterface(); \
	friend struct Z_Construct_UClass_UAspectInterface_Statics; \
public: \
	DECLARE_CLASS(UAspectInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/SkeleManJoob"), SKELEMANJOOB_API) \
	DECLARE_SERIALIZER(UAspectInterface)


#define FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_GENERATED_UINTERFACE_BODY() \
	FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IAspectInterface() {} \
public: \
	typedef UAspectInterface UClassType; \
	typedef IAspectInterface ThisClass; \
	static EAspect Execute_GetAspect(UObject* O); \
	virtual UObject* _getUObject() const { return nullptr; }


#define FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_8_PROLOG
#define FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_CALLBACK_WRAPPERS \
	FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h_11_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SKELEMANJOOB_API UClass* StaticClass<class UAspectInterface>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_AspectInterface_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
