using UnrealBuildTool;

public class GameAnalytics : ModuleRules {
    public GameAnalytics(TargetInfo Target) {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
        });
    }
}
