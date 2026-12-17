#pragma once
#include "CoreMinimal.h"
#include "TerrainModifier.h"
#include "TerrainModifierPerlin3D.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UTerrainModifierPerlin3D : public UTerrainModifier {
    GENERATED_BODY()
public:
    UTerrainModifierPerlin3D(const FObjectInitializer& ObjectInitializer);

};

