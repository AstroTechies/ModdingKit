#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "HazardSpawner.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UHazardSpawner : public UActorComponent {
    GENERATED_BODY()
public:
    UHazardSpawner(const FObjectInitializer& ObjectInitializer);

};

