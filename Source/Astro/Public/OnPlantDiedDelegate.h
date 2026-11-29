#pragma once
#include "CoreMinimal.h"
#include "SlotReference.h"
#include "OnPlantDiedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnPlantDied, const FSlotReference&, SlotReference);

