#pragma once
#include "CoreMinimal.h"
#include "TerrainModifierLocal.h"
#include "TerrainOptionalMaterial.h"
#include "TerrainModifierPlatform.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UTerrainModifierPlatform : public UTerrainModifierLocal {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTerrainOptionalMaterial Material;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Radius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Intensity;
    
    UTerrainModifierPlatform(const FObjectInitializer& ObjectInitializer);

};

