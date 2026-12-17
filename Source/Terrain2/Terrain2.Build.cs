using UnrealBuildTool;

public class Terrain2 : ModuleRules {
    public Terrain2(TargetInfo Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
        });
    }
}
