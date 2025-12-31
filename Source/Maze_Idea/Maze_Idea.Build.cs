// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Maze_Idea : ModuleRules
{
	public Maze_Idea(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay", "EnhancedInput" });
	}
}
