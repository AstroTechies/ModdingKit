#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "HazardActor.generated.h"

UCLASS(Blueprintable)
class ASTRO_API AHazardActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RandomizedSpawnVariance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlayerDistance;
    
    AHazardActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSpawn(AActor* Target);
    
};

