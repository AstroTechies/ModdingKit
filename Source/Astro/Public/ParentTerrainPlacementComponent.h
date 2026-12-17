#pragma once
#include "CoreMinimal.h"
#include "TerrainPlacementComponent.h"
#include "ParentTerrainPlacementComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UParentTerrainPlacementComponent : public UTerrainPlacementComponent {
    GENERATED_BODY()
public:
    UParentTerrainPlacementComponent(const FObjectInitializer& ObjectInitializer);

};

