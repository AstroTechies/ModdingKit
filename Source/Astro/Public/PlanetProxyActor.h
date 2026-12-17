#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "PlanetProxyActor.generated.h"

class AAstroPlanet;

UCLASS(Blueprintable)
class ASTRO_API APlanetProxyActor : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAstroPlanet* Planet;
    
    APlanetProxyActor(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnSpawn();
    
};

