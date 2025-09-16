// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Steam_OSS_Demo : ModuleRules {
	public Steam_OSS_Demo(ReadOnlyTargetRules Target) : base(Target) {
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", "OnlineSubsystem", "OnlineSubsystemSteam" });
	}
}
