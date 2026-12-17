#pragma once
#include "CoreMinimal.h"
#include "ETerrainColorPalette.generated.h"

UENUM(BlueprintType)
enum class ETerrainColorPalette : uint8 {
    Custom,
    PrimaryDark,
    PrimaryMid,
    PrimaryLight,
    SecondaryDark,
    SecondaryMid,
    SecondaryLight,
    TertiaryDark,
    TertiaryMid,
    TertiaryLight,
    Count,
};

