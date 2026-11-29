#pragma once
#include "CoreMinimal.h"
#include "IsAttachedToTerrainChangedEventDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FIsAttachedToTerrainChangedEvent, const bool, bIsAttachedToTerrain);

