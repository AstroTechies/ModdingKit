#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SpatialPartitionDiscComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API USpatialPartitionDiscComponent : public UActorComponent {
    GENERATED_BODY()
public:
    USpatialPartitionDiscComponent(const FObjectInitializer& ObjectInitializer);

};

