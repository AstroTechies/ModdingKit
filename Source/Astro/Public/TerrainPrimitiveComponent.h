#pragma once
#include "CoreMinimal.h"
#include "Components/SphereComponent.h"
#include "TerrainPrimitiveComponent.generated.h"

UCLASS(Blueprintable, EditInlineNew, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UTerrainPrimitiveComponent : public USphereComponent {
    GENERATED_BODY()
public:
    UTerrainPrimitiveComponent(const FObjectInitializer& ObjectInitializer);

};

