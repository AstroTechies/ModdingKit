#pragma once
#include "CoreMinimal.h"
#include "EMegaPrinterDroneAnimState.h"
#include "OnMegaPrinterDroneAnimStateChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMegaPrinterDroneAnimStateChanged, EMegaPrinterDroneAnimState, NewState);

