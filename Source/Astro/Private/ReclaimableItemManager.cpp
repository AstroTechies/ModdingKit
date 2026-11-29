#include "ReclaimableItemManager.h"

AReclaimableItemManager::AReclaimableItemManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

int32 AReclaimableItemManager::AuthorityReclaimInAnySlotWithFallback(UClass* ActorClass, const USlotsComponent* SlotsComponent, const FVector& fallbackSpawnPoint) {
    return 0;
}

int32 AReclaimableItemManager::AuthorityReclaimInAnySlot(UClass* ActorClass, const FVector& spawnPoint, const USlotsComponent* SlotsComponent, const bool bDeleteExcessActors) {
    return 0;
}

int32 AReclaimableItemManager::AuthorityReclaim(UClass* ActorClass, const FVector& spawnPoint, const bool bDeleteExcessActors) {
    return 0;
}


