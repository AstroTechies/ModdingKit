#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TerrainPlacementActor.generated.h"

UCLASS(Blueprintable)
class ASTRO_API ATerrainPlacementActor : public AActor {
    GENERATED_BODY()
public:
    ATerrainPlacementActor(const FObjectInitializer& ObjectInitializer);

};

