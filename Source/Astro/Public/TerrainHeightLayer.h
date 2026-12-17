#pragma once
#include "CoreMinimal.h"
#include "TerrainMaterial.h"
#include "TerrainHeightLayer.generated.h"

USTRUCT(BlueprintType)
struct FTerrainHeightLayer {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlateauUpper;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlateauLower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Scale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTerrainMaterial Material;
    
    ASTRO_API FTerrainHeightLayer();
};

