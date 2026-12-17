#include "TerrainPlacementActor.h"
#include "Components/SceneComponent.h"

ATerrainPlacementActor::ATerrainPlacementActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Placements"));
}


