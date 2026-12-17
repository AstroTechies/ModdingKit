#pragma once
#include "CoreMinimal.h"
#include "TerrainPlacementComponent.h"
#include "OrientPlanetUpComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UOrientPlanetUpComponent : public UTerrainPlacementComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RandomOrientation;
    
    UOrientPlanetUpComponent(const FObjectInitializer& ObjectInitializer);

};

