#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "ReclaimableItemManager.generated.h"

class USlotsComponent;

UCLASS(Blueprintable)
class ASTRO_API AReclaimableItemManager : public AActor {
    GENERATED_BODY()
public:
    AReclaimableItemManager(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    int32 AuthorityReclaimInAnySlotWithFallback(UClass* ActorClass, const USlotsComponent* SlotsComponent, const FVector& fallbackSpawnPoint);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    int32 AuthorityReclaimInAnySlot(UClass* ActorClass, const FVector& spawnPoint, const USlotsComponent* SlotsComponent, const bool bDeleteExcessActors);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    int32 AuthorityReclaim(UClass* ActorClass, const FVector& spawnPoint, const bool bDeleteExcessActors);
    
};

