#pragma once
#include "CoreMinimal.h"
#include "EClickBehavior.generated.h"

UENUM(BlueprintType)
enum class EClickBehavior : uint8 {
    None,
    ClickDelegate,
    PhysicalItem,
    InteractionActor,
    Tool,
    Slot,
};

