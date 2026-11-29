#pragma once
#include "CoreMinimal.h"
#include "EMegaPrinterDroneAnimMode.h"
#include "OnMegaPrinterDroneAnimModeChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnMegaPrinterDroneAnimModeChanged, EMegaPrinterDroneAnimMode, newMode);

