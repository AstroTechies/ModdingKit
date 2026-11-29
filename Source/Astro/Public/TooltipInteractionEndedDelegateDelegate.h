#pragma once
#include "CoreMinimal.h"
#include "TooltipInteractionEndedDelegateDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FTooltipInteractionEndedDelegate, FName, ActionOrAxisName);

