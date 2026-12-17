using UnrealBuildTool;

public class HTML5Networking : ModuleRules {
    public HTML5Networking(TargetInfo Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
        });
    }
}
