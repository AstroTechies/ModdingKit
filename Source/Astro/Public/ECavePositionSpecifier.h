#pragma once
#include "CoreMinimal.h"
#include "ECavePositionSpecifier.generated.h"

UENUM(BlueprintType)
enum class ECavePositionSpecifier : uint8 {
    Ceiling,
    Ground,
    Walls,
    Center,
};

