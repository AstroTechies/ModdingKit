#pragma once
#include "CoreMinimal.h"
#include "EMegaPrinterDroneAnimMode.generated.h"

UENUM(BlueprintType)
enum class EMegaPrinterDroneAnimMode : uint8 {
    Stopped,
    PlayForward,
    PlayBackward,
    Count,
};

