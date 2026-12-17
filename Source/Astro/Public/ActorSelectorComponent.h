#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "TerrainPlacementComponent.h"
#include "ActorSelectorComponent.generated.h"

class AActor;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UActorSelectorComponent : public UTerrainPlacementComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<AActor>> Actors;
    
    UActorSelectorComponent(const FObjectInitializer& ObjectInitializer);

};

