// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class CPP_UNREAL_04 : ModuleRules
{
	public CPP_UNREAL_04(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate",
			"GameplayTags"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"CPP_UNREAL_04",
			"CPP_UNREAL_04/Variant_Horror",
			"CPP_UNREAL_04/Variant_Horror/UI",
			"CPP_UNREAL_04/Variant_Shooter",
			"CPP_UNREAL_04/Variant_Shooter/AI",
			"CPP_UNREAL_04/Variant_Shooter/UI",
			"CPP_UNREAL_04/Variant_Shooter/Weapons"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
