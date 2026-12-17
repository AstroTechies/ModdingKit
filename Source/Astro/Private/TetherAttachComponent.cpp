#include "TetherAttachComponent.h"

UTetherAttachComponent::UTetherAttachComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CanAttach = true;
    this->IsTetherPost = false;
    this->IsChassis = false;
    this->IsCharacter = false;
    this->AttachToConnections = false;
    this->HaveOxygen = false;
    this->HaveConnectedOxygen = true;
    this->TetherAttachDistance = 2500.00f;
    this->Network = NULL;
    this->OwnerAttach = NULL;
}

void UTetherAttachComponent::UpdateExplicitNetwork() {
}

void UTetherAttachComponent::SetHaveOxygen(bool Have) {
}

void UTetherAttachComponent::SetCanAttach(bool NewCanAttach, bool forceUpdate, bool fromSave) {
}

void UTetherAttachComponent::OnOwnerDestroy(AActor* Actor) {
}

FVector UTetherAttachComponent::GetAttachPoint(FSlotReference SlotRef, const FVector& inLocation, bool allowConnections) {
    return FVector{};
}

UTetherAttachComponent* UTetherAttachComponent::GetActorTetherAttachComponent(AActor* Actor) {
    return NULL;
}

UTetherAttachComponent* UTetherAttachComponent::GetActorHierarchyTetherAttachComponent(AActor* Actor) {
    return NULL;
}

void UTetherAttachComponent::DisconnectExplicitNetwork(UTetherAttachComponent* Other) {
}

void UTetherAttachComponent::ConnectToExplicitNetwork(UTetherAttachComponent* Other) {
}


