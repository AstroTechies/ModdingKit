#pragma once
#include "CoreMinimal.h"
#include "ESinkType.h"
#include "OnButtonPressDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnButtonPress, const ESinkType, sinkType, const bool, bRelease);

