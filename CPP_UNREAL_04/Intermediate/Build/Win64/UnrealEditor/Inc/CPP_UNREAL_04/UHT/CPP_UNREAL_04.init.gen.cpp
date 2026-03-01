// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCPP_UNREAL_04_init() {}
	CPP_UNREAL_04_API UFunction* Z_Construct_UDelegateFunction_CPP_UNREAL_04_BulletCountUpdatedDelegate__DelegateSignature();
	CPP_UNREAL_04_API UFunction* Z_Construct_UDelegateFunction_CPP_UNREAL_04_DamagedDelegate__DelegateSignature();
	CPP_UNREAL_04_API UFunction* Z_Construct_UDelegateFunction_CPP_UNREAL_04_PawnDeathDelegate__DelegateSignature();
	CPP_UNREAL_04_API UFunction* Z_Construct_UDelegateFunction_CPP_UNREAL_04_SprintStateChangedDelegate__DelegateSignature();
	CPP_UNREAL_04_API UFunction* Z_Construct_UDelegateFunction_CPP_UNREAL_04_UpdateSprintMeterDelegate__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_CPP_UNREAL_04;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_CPP_UNREAL_04()
	{
		if (!Z_Registration_Info_UPackage__Script_CPP_UNREAL_04.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_CPP_UNREAL_04_BulletCountUpdatedDelegate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_CPP_UNREAL_04_DamagedDelegate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_CPP_UNREAL_04_PawnDeathDelegate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_CPP_UNREAL_04_SprintStateChangedDelegate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_CPP_UNREAL_04_UpdateSprintMeterDelegate__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/CPP_UNREAL_04",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0xED88EB02,
				0xD84F7249,
				METADATA_PARAMS(0, nullptr)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_CPP_UNREAL_04.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_CPP_UNREAL_04.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_CPP_UNREAL_04(Z_Construct_UPackage__Script_CPP_UNREAL_04, TEXT("/Script/CPP_UNREAL_04"), Z_Registration_Info_UPackage__Script_CPP_UNREAL_04, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xED88EB02, 0xD84F7249));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
