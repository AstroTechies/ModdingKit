#pragma once
#include "CoreMinimal.h"
#include "EShuttleSlotOrgRule.generated.h"

UENUM(BlueprintType)
enum class EShuttleSlotOrgRule : uint8 {
    Empty,
    Full,
    Inert,
};

