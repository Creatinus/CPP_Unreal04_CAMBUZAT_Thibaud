// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CPP_UNREAL_04GameMode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeCPP_UNREAL_04GameMode() {}

// ********** Begin Cross Module References ********************************************************
CPP_UNREAL_04_API UClass* Z_Construct_UClass_ACPP_UNREAL_04GameMode();
CPP_UNREAL_04_API UClass* Z_Construct_UClass_ACPP_UNREAL_04GameMode_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
UPackage* Z_Construct_UPackage__Script_CPP_UNREAL_04();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ACPP_UNREAL_04GameMode ***************************************************
void ACPP_UNREAL_04GameMode::StaticRegisterNativesACPP_UNREAL_04GameMode()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ACPP_UNREAL_04GameMode;
UClass* ACPP_UNREAL_04GameMode::GetPrivateStaticClass()
{
	using TClass = ACPP_UNREAL_04GameMode;
	if (!Z_Registration_Info_UClass_ACPP_UNREAL_04GameMode.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("CPP_UNREAL_04GameMode"),
			Z_Registration_Info_UClass_ACPP_UNREAL_04GameMode.InnerSingleton,
			StaticRegisterNativesACPP_UNREAL_04GameMode,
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
	return Z_Registration_Info_UClass_ACPP_UNREAL_04GameMode.InnerSingleton;
}
UClass* Z_Construct_UClass_ACPP_UNREAL_04GameMode_NoRegister()
{
	return ACPP_UNREAL_04GameMode::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ACPP_UNREAL_04GameMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Simple GameMode for a first person game\n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "CPP_UNREAL_04GameMode.h" },
		{ "ModuleRelativePath", "CPP_UNREAL_04GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Simple GameMode for a first person game" },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACPP_UNREAL_04GameMode>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ACPP_UNREAL_04GameMode_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_CPP_UNREAL_04,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACPP_UNREAL_04GameMode_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACPP_UNREAL_04GameMode_Statics::ClassParams = {
	&ACPP_UNREAL_04GameMode::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008003ADu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACPP_UNREAL_04GameMode_Statics::Class_MetaDataParams), Z_Construct_UClass_ACPP_UNREAL_04GameMode_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACPP_UNREAL_04GameMode()
{
	if (!Z_Registration_Info_UClass_ACPP_UNREAL_04GameMode.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACPP_UNREAL_04GameMode.OuterSingleton, Z_Construct_UClass_ACPP_UNREAL_04GameMode_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACPP_UNREAL_04GameMode.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACPP_UNREAL_04GameMode);
ACPP_UNREAL_04GameMode::~ACPP_UNREAL_04GameMode() {}
// ********** End Class ACPP_UNREAL_04GameMode *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04GameMode_h__Script_CPP_UNREAL_04_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACPP_UNREAL_04GameMode, ACPP_UNREAL_04GameMode::StaticClass, TEXT("ACPP_UNREAL_04GameMode"), &Z_Registration_Info_UClass_ACPP_UNREAL_04GameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACPP_UNREAL_04GameMode), 2543485033U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04GameMode_h__Script_CPP_UNREAL_04_2750849852(TEXT("/Script/CPP_UNREAL_04"),
	Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04GameMode_h__Script_CPP_UNREAL_04_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04GameMode_h__Script_CPP_UNREAL_04_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
