#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TerrainColorPaletteEntries.h"
#include "TerrainColorPalette.generated.h"

UCLASS(Abstract, Blueprintable)
class ASTRO_API UTerrainColorPalette : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTerrainColorPaletteEntries Palette;
    
    UTerrainColorPalette();

};

