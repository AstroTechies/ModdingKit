#pragma once
#include "CoreMinimal.h"
#include "EMegaPrinterDroneAnimState.generated.h"

UENUM(BlueprintType)
enum class EMegaPrinterDroneAnimState : uint8 {
    Docked,
    ExtendThrusters,
    UpliftFromPlatform,
    ForwardToPrintEdge,
    AdjustPrintheadHeight,
    Printing,
    ReturnToPrintEdge,
    BackwardToPlatform,
    SettleOnPlatform,
    RetractThrusters,
    Count,
};

