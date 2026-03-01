// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "FightingWidget.h"

#ifdef CPP_UNREAL_04_FightingWidget_generated_h
#error "FightingWidget.generated.h already included, missing '#pragma once' in FightingWidget.h"
#endif
#define CPP_UNREAL_04_FightingWidget_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UFightingWidget **********************************************************
#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSetHealth); \
	DECLARE_FUNCTION(execSetEndText);


CPP_UNREAL_04_API UClass* Z_Construct_UClass_UFightingWidget_NoRegister();

#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUFightingWidget(); \
	friend struct Z_Construct_UClass_UFightingWidget_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend CPP_UNREAL_04_API UClass* Z_Construct_UClass_UFightingWidget_NoRegister(); \
public: \
	DECLARE_CLASS2(UFightingWidget, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/CPP_UNREAL_04"), Z_Construct_UClass_UFightingWidget_NoRegister) \
	DECLARE_SERIALIZER(UFightingWidget)


#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UFightingWidget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UFightingWidget(UFightingWidget&&) = delete; \
	UFightingWidget(const UFightingWidget&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UFightingWidget); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UFightingWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UFightingWidget) \
	NO_API virtual ~UFightingWidget();


#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h_9_PROLOG
#define FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h_12_INCLASS_NO_PURE_DECLS \
	FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h_12_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UFightingWidget;

// ********** End Class UFightingWidget ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
