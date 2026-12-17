#pragma once
#include "CoreMinimal.h"
#include "TerrainMaterial.h"
#include "TerrainOptionalMaterial.generated.h"

USTRUCT(BlueprintType)
struct ASTRO_API FTerrainOptionalMaterial : public FTerrainMaterial {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Override;
    
    FTerrainOptionalMaterial();
};

