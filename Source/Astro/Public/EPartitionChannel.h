#pragma once
#include "CoreMinimal.h"
#include "EPartitionChannel.generated.h"

UENUM(BlueprintType)
enum class EPartitionChannel : uint8 {
    Decorator,
    Landing,
    Mineral,
    Mountain,
    Cave,
    Cloud,
    None,
};

