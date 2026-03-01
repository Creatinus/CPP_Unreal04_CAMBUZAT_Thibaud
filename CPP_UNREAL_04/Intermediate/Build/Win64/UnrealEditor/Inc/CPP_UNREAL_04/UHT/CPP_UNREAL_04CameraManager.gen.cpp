// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CPP_UNREAL_04CameraManager.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeCPP_UNREAL_04CameraManager() {}

// ********** Begin Cross Module References ********************************************************
CPP_UNREAL_04_API UClass* Z_Construct_UClass_ACPP_UNREAL_04CameraManager();
CPP_UNREAL_04_API UClass* Z_Construct_UClass_ACPP_UNREAL_04CameraManager_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_APlayerCameraManager();
UPackage* Z_Construct_UPackage__Script_CPP_UNREAL_04();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ACPP_UNREAL_04CameraManager **********************************************
void ACPP_UNREAL_04CameraManager::StaticRegisterNativesACPP_UNREAL_04CameraManager()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ACPP_UNREAL_04CameraManager;
UClass* ACPP_UNREAL_04CameraManager::GetPrivateStaticClass()
{
	using TClass = ACPP_UNREAL_04CameraManager;
	if (!Z_Registration_Info_UClass_ACPP_UNREAL_04CameraManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("CPP_UNREAL_04CameraManager"),
			Z_Registration_Info_UClass_ACPP_UNREAL_04CameraManager.InnerSingleton,
			StaticRegisterNativesACPP_UNREAL_04CameraManager,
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
	return Z_Registration_Info_UClass_ACPP_UNREAL_04CameraManager.InnerSingleton;
}
UClass* Z_Construct_UClass_ACPP_UNREAL_04CameraManager_NoRegister()
{
	return ACPP_UNREAL_04CameraManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ACPP_UNREAL_04CameraManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n *  Basic First Person camera manager.\n *  Limits min/max look pitch.\n */" },
#endif
		{ "IncludePath", "CPP_UNREAL_04CameraManager.h" },
		{ "ModuleRelativePath", "CPP_UNREAL_04CameraManager.h" },
#if !UE_BUILD_SHIPPING
		{ "ToolTip", "Basic First Person camera manager.\nLimits min/max look pitch." },
#endif
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ACPP_UNREAL_04CameraManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ACPP_UNREAL_04CameraManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerCameraManager,
	(UObject* (*)())Z_Construct_UPackage__Script_CPP_UNREAL_04,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ACPP_UNREAL_04CameraManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ACPP_UNREAL_04CameraManager_Statics::ClassParams = {
	&ACPP_UNREAL_04CameraManager::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x008003ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ACPP_UNREAL_04CameraManager_Statics::Class_MetaDataParams), Z_Construct_UClass_ACPP_UNREAL_04CameraManager_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ACPP_UNREAL_04CameraManager()
{
	if (!Z_Registration_Info_UClass_ACPP_UNREAL_04CameraManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ACPP_UNREAL_04CameraManager.OuterSingleton, Z_Construct_UClass_ACPP_UNREAL_04CameraManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ACPP_UNREAL_04CameraManager.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ACPP_UNREAL_04CameraManager);
ACPP_UNREAL_04CameraManager::~ACPP_UNREAL_04CameraManager() {}
// ********** End Class ACPP_UNREAL_04CameraManager ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04CameraManager_h__Script_CPP_UNREAL_04_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ACPP_UNREAL_04CameraManager, ACPP_UNREAL_04CameraManager::StaticClass, TEXT("ACPP_UNREAL_04CameraManager"), &Z_Registration_Info_UClass_ACPP_UNREAL_04CameraManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ACPP_UNREAL_04CameraManager), 3937927753U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04CameraManager_h__Script_CPP_UNREAL_04_4011594776(TEXT("/Script/CPP_UNREAL_04"),
	Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04CameraManager_h__Script_CPP_UNREAL_04_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Projects_CPP_UNREAL_04_Source_CPP_UNREAL_04_CPP_UNREAL_04CameraManager_h__Script_CPP_UNREAL_04_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
