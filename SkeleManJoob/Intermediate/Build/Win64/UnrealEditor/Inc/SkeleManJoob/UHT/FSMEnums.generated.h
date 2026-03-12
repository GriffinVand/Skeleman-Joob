// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FSMEnums.h"
#include "Templates/IsUEnumClass.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ReflectedTypeAccessors.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SKELEMANJOOB_FSMEnums_generated_h
#error "FSMEnums.generated.h already included, missing '#pragma once' in FSMEnums.h"
#endif
#define SKELEMANJOOB_FSMEnums_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_SkeleManJoob_Source_SkeleManJoob_FSMEnums_h


#define FOREACH_ENUM_EFSMSTATEID(op) \
	op(EFSMStateID::None) \
	op(EFSMStateID::Patrol) \
	op(EFSMStateID::Chase) \
	op(EFSMStateID::Attack) \
	op(EFSMStateID::Calling) \
	op(EFSMStateID::Buffing) \
	op(EFSMStateID::RespondToCall) \
	op(EFSMStateID::Dead) \
	op(EFSMStateID::Talking) 

enum class EFSMStateID : uint8;
template<> struct TIsUEnumClass<EFSMStateID> { enum { Value = true }; };
template<> SKELEMANJOOB_API UEnum* StaticEnum<EFSMStateID>();

#define FOREACH_ENUM_EFSMTRANSITION(op) \
	op(EFSMTransition::None) \
	op(EFSMTransition::SeeTarget) \
	op(EFSMTransition::LoseTarget) \
	op(EFSMTransition::ReachTarget) \
	op(EFSMTransition::InDanger) \
	op(EFSMTransition::CalledToLocation) \
	op(EFSMTransition::SpecialReady) \
	op(EFSMTransition::NoHealth) \
	op(EFSMTransition::LowHealth) \
	op(EFSMTransition::InteractedWith) 

enum class EFSMTransition : uint8;
template<> struct TIsUEnumClass<EFSMTransition> { enum { Value = true }; };
template<> SKELEMANJOOB_API UEnum* StaticEnum<EFSMTransition>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
