#pragma once
#include "CoreMinimal.h"
#include "EDonationReward.generated.h"

UENUM(BlueprintType)
enum class EDonationReward : uint8 {
    ExtendSnailTime,
    BackpackOxygenTankCapacity,
    BackpackBatteryRechargeSpeed,
    DrillSpeedIncrease,
    None,
};

