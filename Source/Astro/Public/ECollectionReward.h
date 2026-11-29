#pragma once
#include "CoreMinimal.h"
#include "ECollectionReward.generated.h"

UENUM(BlueprintType)
enum class ECollectionReward : uint8 {
    SoilEfficiencyIncrease,
    HardTerrainEffectivenessIncrease,
    RunSpeedIncrease,
    JumpHeightIncrease,
    ResearchSpeedIncrease,
    RoverSpeedIncrease,
    PrintSpeedIncrease,
    Count,
    None,
};

