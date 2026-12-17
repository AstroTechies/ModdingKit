#pragma once
#include "CoreMinimal.h"
#include "TerrainPlacementComponent.h"
#include "DestroyAboveGroundComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UDestroyAboveGroundComponent : public UTerrainPlacementComponent {
    GENERATED_BODY()
public:
    UDestroyAboveGroundComponent(const FObjectInitializer& ObjectInitializer);

};

