#pragma once
#include "CoreMinimal.h"
#include "OnAlivePlantsChangedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnAlivePlantsChanged, int32, aliveCount);

