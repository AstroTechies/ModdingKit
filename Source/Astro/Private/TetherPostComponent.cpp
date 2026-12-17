#include "TetherPostComponent.h"
#include "Net/UnrealNetwork.h"

UTetherPostComponent::UTetherPostComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->Placing = false;
    this->Placed = false;
    this->Supplied = false;
    this->IndicatorAttach = NULL;
    this->PowerComponent = NULL;
    this->AttachComponent = NULL;
    this->IndicatorInstancedMesh = NULL;
    this->LightFader = NULL;
}

void UTetherPostComponent::SetPlacing(bool newPlacing) {
}

void UTetherPostComponent::OnOwnerPlacedInSlot() {
}

void UTetherPostComponent::BreakTethers() {
}

void UTetherPostComponent::AttachTethers(bool fromSave) {
}

void UTetherPostComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTetherPostComponent, Supplied);
    DOREPLIFETIME(UTetherPostComponent, IndicatorAttach);
}


