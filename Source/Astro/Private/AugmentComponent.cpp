#include "AugmentComponent.h"
#include "Net/UnrealNetwork.h"

UAugmentComponent::UAugmentComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->AugmentIsEquipped = false;
    this->AugmentIsActive = false;
}

void UAugmentComponent::SetPowerDrawEnabled(bool drawEnabled) {
}

void UAugmentComponent::SetAugmentEquipped(bool equipped) {
}

void UAugmentComponent::SetAugmentActive(bool active) {
}

void UAugmentComponent::PhysicalItemUnslotted(bool NewOwner) {
}

void UAugmentComponent::OnReplicated_AugmentEquipped() {
}

void UAugmentComponent::OnReplicated_AugmentActive() {
}





void UAugmentComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UAugmentComponent, AugmentIsEquipped);
    DOREPLIFETIME(UAugmentComponent, AugmentIsActive);
}


