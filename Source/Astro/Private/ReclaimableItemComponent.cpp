#include "ReclaimableItemComponent.h"

UReclaimableItemComponent::UReclaimableItemComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bOnlyRegisterViaReclaim = true;
}

void UReclaimableItemComponent::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* proxy) {
}

void UReclaimableItemComponent::AuthorityUnregisterInManager() {
}

void UReclaimableItemComponent::AuthoritySetOnlyRegisterViaReclaim(const bool inOnlyRegisterViaReclaim) {
}

void UReclaimableItemComponent::AuthorityRegisterInManager() {
}


