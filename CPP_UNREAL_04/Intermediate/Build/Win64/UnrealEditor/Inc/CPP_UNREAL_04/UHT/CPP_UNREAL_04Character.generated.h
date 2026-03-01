// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "CPP_UNREAL_04Character.h"

#ifdef CPP_UNREAL_04_CPP_UNREAL_04Character_generated_h
#error "CPP_UNREAL_04Character.generated.h already included, missing '#pragma once' in CPP_UNREAL_04Character.h"
#endif
#define CPP_UNREAL_04_CPP_UNREAL_04Character_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ACPP_UNREAL_04Character **************************************************
#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execDoJumpEnd); \
	DECLARE_FUNCTION(execDoJumpStart); \
	DECLARE_FUNCTION(execDoMove); \
	DECLARE_FUNCTION(execDoAim);


CPP_UNREAL_04_API UClass* Z_Construct_UClass_ACPP_UNREAL_04Character_NoRegister();

#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesACPP_UNREAL_04Character(); \
	friend struct Z_Construct_UClass_ACPP_UNREAL_04Character_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend CPP_UNREAL_04_API UClass* Z_Construct_UClass_ACPP_UNREAL_04Character_NoRegister(); \
public: \
	DECLARE_CLASS2(ACPP_UNREAL_04Character, ACharacter, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/CPP_UNREAL_04"), Z_Construct_UClass_ACPP_UNREAL_04Character_NoRegister) \
	DECLARE_SERIALIZER(ACPP_UNREAL_04Character)


#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h_24_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ACPP_UNREAL_04Character(ACPP_UNREAL_04Character&&) = delete; \
	ACPP_UNREAL_04Character(const ACPP_UNREAL_04Character&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ACPP_UNREAL_04Character); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ACPP_UNREAL_04Character); \
	DEFINE_ABSTRACT_DEFAULT_CONSTRUCTOR_CALL(ACPP_UNREAL_04Character) \
	NO_API virtual ~ACPP_UNREAL_04Character();


#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h_21_PROLOG
#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h_24_INCLASS_NO_PURE_DECLS \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ACPP_UNREAL_04Character;

// ********** End Class ACPP_UNREAL_04Character ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04Character_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
