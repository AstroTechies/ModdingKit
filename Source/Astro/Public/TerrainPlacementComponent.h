#pragma once
#include "CoreMinimal.h"
#include "TerrainModifierLocal.h"
#include "TerrainPlacementComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UTerrainPlacementComponent : public UTerrainModifierLocal {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 OctreeResOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AllowDecoratorOverlaps;
    
    UTerrainPlacementComponent(const FObjectInitializer& ObjectInitializer);

};

