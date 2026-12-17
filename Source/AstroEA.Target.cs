using UnrealBuildTool;
using System.Collections.Generic;

public class AstroEATarget : TargetRules {
	public AstroEATarget(TargetInfo Target) {
		Type = TargetType.Game;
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
