// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FightingWidget.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeFightingWidget() {}

// ********** Begin Cross Module References ********************************************************
CPP_UNREAL_04_API UClass* Z_Construct_UClass_UFightingWidget();
CPP_UNREAL_04_API UClass* Z_Construct_UClass_UFightingWidget_NoRegister();
UMG_API UClass* Z_Construct_UClass_UProgressBar_NoRegister();
UMG_API UClass* Z_Construct_UClass_UTextBlock_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_CPP_UNREAL_04();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UFightingWidget Function SetEndText **************************************
struct Z_Construct_UFunction_UFightingWidget_SetEndText_Statics
{
	struct FightingWidget_eventSetEndText_Parms
	{
		FString Text;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "UI" },
		{ "ModuleRelativePath", "FightingWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_Text;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FightingWidget_eventSetEndText_Parms, Text), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::NewProp_Text,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UFightingWidget, nullptr, "SetEndText", Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::PropPointers), sizeof(Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::FightingWidget_eventSetEndText_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::Function_MetaDataParams), Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::FightingWidget_eventSetEndText_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UFightingWidget_SetEndText()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UFightingWidget_SetEndText_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UFightingWidget::execSetEndText)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_Text);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetEndText(Z_Param_Text);
	P_NATIVE_END;
}
// ********** End Class UFightingWidget Function SetEndText ****************************************

// ********** Begin Class UFightingWidget Function SetHealth ***************************************
struct Z_Construct_UFunction_UFightingWidget_SetHealth_Statics
{
	struct FightingWidget_eventSetHealth_Parms
	{
		float HealthRatio;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "UI" },
		{ "ModuleRelativePath", "FightingWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_HealthRatio;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::NewProp_HealthRatio = { "HealthRatio", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FightingWidget_eventSetHealth_Parms, HealthRatio), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::NewProp_HealthRatio,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UFightingWidget, nullptr, "SetHealth", Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::PropPointers), sizeof(Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::FightingWidget_eventSetHealth_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::Function_MetaDataParams), Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::FightingWidget_eventSetHealth_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UFightingWidget_SetHealth()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UFightingWidget_SetHealth_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UFightingWidget::execSetHealth)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_HealthRatio);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetHealth(Z_Param_HealthRatio);
	P_NATIVE_END;
}
// ********** End Class UFightingWidget Function SetHealth *****************************************

// ********** Begin Class UFightingWidget **********************************************************
void UFightingWidget::StaticRegisterNativesUFightingWidget()
{
	UClass* Class = UFightingWidget::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "SetEndText", &UFightingWidget::execSetEndText },
		{ "SetHealth", &UFightingWidget::execSetHealth },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_UFightingWidget;
UClass* UFightingWidget::GetPrivateStaticClass()
{
	using TClass = UFightingWidget;
	if (!Z_Registration_Info_UClass_UFightingWidget.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("FightingWidget"),
			Z_Registration_Info_UClass_UFightingWidget.InnerSingleton,
			StaticRegisterNativesUFightingWidget,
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
	return Z_Registration_Info_UClass_UFightingWidget.InnerSingleton;
}
UClass* Z_Construct_UClass_UFightingWidget_NoRegister()
{
	return UFightingWidget::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UFightingWidget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "FightingWidget.h" },
		{ "ModuleRelativePath", "FightingWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EndText_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "UI" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "FightingWidget.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HealthBar_MetaData[] = {
		{ "BindWidget", "" },
		{ "Category", "UI" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "FightingWidget.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_EndText;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HealthBar;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UFightingWidget_SetEndText, "SetEndText" }, // 2543125627
		{ &Z_Construct_UFunction_UFightingWidget_SetHealth, "SetHealth" }, // 3142752576
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFightingWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UFightingWidget_Statics::NewProp_EndText = { "EndText", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UFightingWidget, EndText), Z_Construct_UClass_UTextBlock_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EndText_MetaData), NewProp_EndText_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UFightingWidget_Statics::NewProp_HealthBar = { "HealthBar", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UFightingWidget, HealthBar), Z_Construct_UClass_UProgressBar_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HealthBar_MetaData), NewProp_HealthBar_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UFightingWidget_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFightingWidget_Statics::NewProp_EndText,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFightingWidget_Statics::NewProp_HealthBar,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFightingWidget_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UFightingWidget_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_CPP_UNREAL_04,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UFightingWidget_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UFightingWidget_Statics::ClassParams = {
	&UFightingWidget::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UFightingWidget_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UFightingWidget_Statics::PropPointers),
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UFightingWidget_Statics::Class_MetaDataParams), Z_Construct_UClass_UFightingWidget_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UFightingWidget()
{
	if (!Z_Registration_Info_UClass_UFightingWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFightingWidget.OuterSingleton, Z_Construct_UClass_UFightingWidget_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UFightingWidget.OuterSingleton;
}
UFightingWidget::UFightingWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UFightingWidget);
UFightingWidget::~UFightingWidget() {}
// ********** End Class UFightingWidget ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h__Script_CPP_UNREAL_04_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UFightingWidget, UFightingWidget::StaticClass, TEXT("UFightingWidget"), &Z_Registration_Info_UClass_UFightingWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFightingWidget), 4107431139U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h__Script_CPP_UNREAL_04_2239701686(TEXT("/Script/CPP_UNREAL_04"),
	Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h__Script_CPP_UNREAL_04_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_FightingWidget_h__Script_CPP_UNREAL_04_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
