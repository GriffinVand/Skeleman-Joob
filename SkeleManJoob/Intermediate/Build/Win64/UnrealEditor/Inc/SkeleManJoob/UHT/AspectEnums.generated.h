// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AspectEnums.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SKELEMANJOOB_AspectEnums_generated_h
#error "AspectEnums.generated.h already included, missing '#pragma once' in AspectEnums.h"
#endif
#define SKELEMANJOOB_AspectEnums_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_AspectEnums_h


#define FOREACH_ENUM_EASPECT(op) \
	op(EAspect::None) \
	op(EAspect::Player) \
	op(EAspect::Enemy) 

enum class EAspect : uint8;
template<> struct TIsUEnumClass<EAspect> { enum { Value = true }; };
template<> SKELEMANJOOB_API UEnum* StaticEnum<EAspect>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
