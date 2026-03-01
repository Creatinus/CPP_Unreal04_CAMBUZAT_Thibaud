// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FlagManager.h"

#ifdef CPP_UNREAL_04_FlagManager_generated_h
#error "FlagManager.generated.h already included, missing '#pragma once' in FlagManager.h"
#endif
#define CPP_UNREAL_04_FlagManager_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

struct FGameplayTag;

// ********** Begin Class UFlagManager *************************************************************
#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execIncrementFlag); \
	DECLARE_FUNCTION(execGetFlagCount);


CPP_UNREAL_04_API UClass* Z_Construct_UClass_UFlagManager_NoRegister();

#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUFlagManager(); \
	friend struct Z_Construct_UClass_UFlagManager_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend CPP_UNREAL_04_API UClass* Z_Construct_UClass_UFlagManager_NoRegister(); \
public: \
	DECLARE_CLASS2(UFlagManager, UGameInstance, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/CPP_UNREAL_04"), Z_Construct_UClass_UFlagManager_NoRegister) \
	DECLARE_SERIALIZER(UFlagManager)


#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UFlagManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UFlagManager(UFlagManager&&) = delete; \
	UFlagManager(const UFlagManager&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UFlagManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UFlagManager); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UFlagManager) \
	NO_API virtual ~UFlagManager();


#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h_10_PROLOG
#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h_13_INCLASS_NO_PURE_DECLS \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UFlagManager;

// ********** End Class UFlagManager ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
