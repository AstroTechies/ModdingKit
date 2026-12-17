#pragma once
#include "CoreMinimal.h"
#include "TerrainMaterial.h"
#include "TerrainColorPaletteEntries.generated.h"

USTRUCT(BlueprintType)
struct FTerrainColorPaletteEntries {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FTerrainMaterial> PaletteEntries;
    
    ASTRO_API FTerrainColorPaletteEntries();
};

