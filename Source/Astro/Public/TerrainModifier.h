#pragma once
#include "CoreMinimal.h"
#include "TerrainModifierBase.h"
#include "TerrainModifier.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UTerrainModifier : public UTerrainModifierBase {
    GENERATED_BODY()
public:
    UTerrainModifier(const FObjectInitializer& ObjectInitializer);

};

