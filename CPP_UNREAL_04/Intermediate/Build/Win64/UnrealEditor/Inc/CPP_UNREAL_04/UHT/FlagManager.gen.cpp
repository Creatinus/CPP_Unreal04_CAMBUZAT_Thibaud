// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FlagManager.h"
#include "GameplayTagContainer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeFlagManager() {}

// ********** Begin Cross Module References ********************************************************
CPP_UNREAL_04_API UClass* Z_Construct_UClass_UFlagManager();
CPP_UNREAL_04_API UClass* Z_Construct_UClass_UFlagManager_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UGameInstance();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTagContainer();
UPackage* Z_Construct_UPackage__Script_CPP_UNREAL_04();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UFlagManager Function GetFlagCount ***************************************
struct Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics
{
	struct FlagManager_eventGetFlagCount_Parms
	{
		FGameplayTag Tag;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Flags" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// R\xef\xbf\xbd""cup\xef\xbf\xbdrer la valeur d'un flag (nombre de fois qu'il est pr\xef\xbf\xbdsent)\n" },
#endif
		{ "ModuleRelativePath", "FlagManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "R\xef\xbf\xbd""cup\xef\xbf\xbdrer la valeur d'un flag (nombre de fois qu'il est pr\xef\xbf\xbdsent)" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FlagManager_eventGetFlagCount_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 133831994
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FlagManager_eventGetFlagCount_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::NewProp_Tag,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UFlagManager, nullptr, "GetFlagCount", Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::PropPointers), sizeof(Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::FlagManager_eventGetFlagCount_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::Function_MetaDataParams), Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::FlagManager_eventGetFlagCount_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UFlagManager_GetFlagCount()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UFlagManager_GetFlagCount_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UFlagManager::execGetFlagCount)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetFlagCount(Z_Param_Tag);
	P_NATIVE_END;
}
// ********** End Class UFlagManager Function GetFlagCount *****************************************

// ********** Begin Class UFlagManager Function IncrementFlag **************************************
struct Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics
{
	struct FlagManager_eventIncrementFlag_Parms
	{
		FGameplayTag Tag;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Flags" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Incr\xef\xbf\xbdmenter un flag\n" },
#endif
		{ "ModuleRelativePath", "FlagManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Incr\xef\xbf\xbdmenter un flag" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Tag;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::NewProp_Tag = { "Tag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FlagManager_eventIncrementFlag_Parms, Tag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 133831994
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::NewProp_Tag,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UFlagManager, nullptr, "IncrementFlag", Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::PropPointers), sizeof(Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::FlagManager_eventIncrementFlag_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::Function_MetaDataParams), Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::FlagManager_eventIncrementFlag_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UFlagManager_IncrementFlag()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UFlagManager_IncrementFlag_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UFlagManager::execIncrementFlag)
{
	P_GET_STRUCT(FGameplayTag,Z_Param_Tag);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->IncrementFlag(Z_Param_Tag);
	P_NATIVE_END;
}
// ********** End Class UFlagManager Function IncrementFlag ****************************************

// ********** Begin Class UFlagManager *************************************************************
void UFlagManager::StaticRegisterNativesUFlagManager()
{
	UClass* Class = UFlagManager::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "GetFlagCount", &UFlagManager::execGetFlagCount },
		{ "IncrementFlag", &UFlagManager::execIncrementFlag },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UFlagManager;
UClass* UFlagManager::GetPrivateStaticClass()
{
	using TClass = UFlagManager;
	if (!Z_Registration_Info_UClass_UFlagManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("FlagManager"),
			Z_Registration_Info_UClass_UFlagManager.InnerSingleton,
			StaticRegisterNativesUFlagManager,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UFlagManager.InnerSingleton;
}
UClass* Z_Construct_UClass_UFlagManager_NoRegister()
{
	return UFlagManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UFlagManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "FlagManager.h" },
		{ "ModuleRelativePath", "FlagManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Flags_MetaData[] = {
		{ "Category", "Flags" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Conteneur de flags (Gameplay Tags)\n" },
#endif
		{ "ModuleRelativePath", "FlagManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Conteneur de flags (Gameplay Tags)" },
#endif
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FlagCounters_MetaData[] = {
		{ "Category", "Flags" },
#if !UE_BUILD_SHIPPING
		{ "Comment", "// Map pour stocker les compteurs associ\xef\xbf\xbds aux tags\n" },
#endif
		{ "ModuleRelativePath", "FlagManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Map pour stocker les compteurs associ\xef\xbf\xbds aux tags" },
#endif
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Flags;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FlagCounters_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FlagCounters_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_FlagCounters;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UFlagManager_GetFlagCount, "GetFlagCount" }, // 2136942722
		{ &Z_Construct_UFunction_UFlagManager_IncrementFlag, "IncrementFlag" }, // 721574942
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFlagManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UFlagManager_Statics::NewProp_Flags = { "Flags", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UFlagManager, Flags), Z_Construct_UScriptStruct_FGameplayTagContainer, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Flags_MetaData), NewProp_Flags_MetaData) }; // 2104890724
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UFlagManager_Statics::NewProp_FlagCounters_ValueProp = { "FlagCounters", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UFlagManager_Statics::NewProp_FlagCounters_Key_KeyProp = { "FlagCounters_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(0, nullptr) }; // 133831994
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UFlagManager_Statics::NewProp_FlagCounters = { "FlagCounters", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UFlagManager, FlagCounters), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FlagCounters_MetaData), NewProp_FlagCounters_MetaData) }; // 133831994
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UFlagManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFlagManager_Statics::NewProp_Flags,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFlagManager_Statics::NewProp_FlagCounters_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFlagManager_Statics::NewProp_FlagCounters_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFlagManager_Statics::NewProp_FlagCounters,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFlagManager_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UFlagManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstance,
	(UObject* (*)())Z_Construct_UPackage__Script_CPP_UNREAL_04,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFlagManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UFlagManager_Statics::ClassParams = {
	&UFlagManager::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UFlagManager_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UFlagManager_Statics::PropPointers),
	0,
	0x009000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UFlagManager_Statics::Class_MetaDataParams), Z_Construct_UClass_UFlagManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UFlagManager()
{
	if (!Z_Registration_Info_UClass_UFlagManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFlagManager.OuterSingleton, Z_Construct_UClass_UFlagManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UFlagManager.OuterSingleton;
}
UFlagManager::UFlagManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UFlagManager);
UFlagManager::~UFlagManager() {}
// ********** End Class UFlagManager ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h__Script_CPP_UNREAL_04_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UFlagManager, UFlagManager::StaticClass, TEXT("UFlagManager"), &Z_Registration_Info_UClass_UFlagManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFlagManager), 1151286639U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h__Script_CPP_UNREAL_04_4073461526(TEXT("/Script/CPP_UNREAL_04"),
	Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h__Script_CPP_UNREAL_04_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FlagManager_h__Script_CPP_UNREAL_04_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
