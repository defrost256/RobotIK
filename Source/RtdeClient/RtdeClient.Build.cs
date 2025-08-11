// Copyright Epic Games, Inc. All Rights Reserved.
using System;
using System.IO;
using UnrealBuildTool;

public class RtdeClient : ModuleRules
{
	public RtdeClient(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = ModuleRules.PCHUsageMode.NoPCHs;
        bUseRTTI = true;


        PublicDependencyModuleNames.AddRange(
			new string[]
			{
				"Core",
				"Projects"
				// ... add other public dependencies that you statically link with here ...
			}
			);
			
		
		PrivateDependencyModuleNames.AddRange(
			new string[]
			{
				"CoreUObject",
				"Engine",
				// ... add private dependencies that you statically link with here ...	
			}
		);


        PublicIncludePaths.AddRange(
            new string[]
            {
                Path.Combine(ModuleDirectory, "include"),
                Path.Combine(ModuleDirectory, "3rdparty", "endian")
				// Add other public include paths here if needed
			}
        );

		//Disable some preprocessor warnings for downcasting (C4267) and uninitialized references (C4100)
		//PrivateDefinitions.AddRange(new string[]{"wd4267", "wd4100"});
    }
}
