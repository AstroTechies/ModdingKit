using UnrealBuildTool;
using System.Collections.Generic;

public class AstroEAEditorTarget : TargetRules {
	public AstroEAEditorTarget(TargetInfo Target) {
		Type = TargetType.Editor;
	}

	public override void SetupBinaries(TargetInfo Target, ref List<UEBuildBinaryConfiguration> OutBuildBinaryConfigurations, ref List<string> OutExtraModuleNames )
	{
		OutExtraModuleNames.AddRange(new string[] {
			"Astro",
			"GameAnalytics",
			//"GameLiveStreaming",
			"HTML5Networking",
			"Terrain2",
		});
	}
}
