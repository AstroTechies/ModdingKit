#pragma once
#include "CoreMinimal.h"
#include "EDebugMenuSpawnObjectType.generated.h"

UENUM(BlueprintType)
enum class EDebugMenuSpawnObjectType : uint8 {
    BlueprintName,
    PlayerFacingName,
    Resources,
};

