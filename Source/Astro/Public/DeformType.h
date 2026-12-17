#pragma once
#include "CoreMinimal.h"
#include "DeformType.generated.h"

UENUM(BlueprintType)
enum class DeformType : uint8 {
    Subtract,
    Add,
    Flatten,
    Count,
    Crater,
};

