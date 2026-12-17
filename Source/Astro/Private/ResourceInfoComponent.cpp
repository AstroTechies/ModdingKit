#include "ResourceInfoComponent.h"
#include "Templates/SubclassOf.h"

UResourceInfoComponent::UResourceInfoComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Actor = NULL;
    this->ResourceInfoActor = NULL;
    this->OffsetDistance = 75.00f;
    this->UseHoverEvents = true;
    this->Hovering = false;
    this->PickedUp = false;
}

void UResourceInfoComponent::SpawnIfHovering() {
}

void UResourceInfoComponent::SpawnActor() {
}

bool UResourceInfoComponent::ShouldHoverIcon() {
    return false;
}

void UResourceInfoComponent::SetActorClass(TSubclassOf<AResourceInfo> infoActor, bool show) {
}

void UResourceInfoComponent::PhysicalItemSlotted() {
}

void UResourceInfoComponent::PhysicalItemPickedUp(bool PhysicalMovement) {
}

void UResourceInfoComponent::PhysicalItemDropped(UPrimitiveComponent* Component, const FVector& Point, const FVector& Normal) {
}

void UResourceInfoComponent::OwnerCursorEnd(AActor* hoverActor) {
}

void UResourceInfoComponent::OwnerCursorBegin(AActor* hoverActor) {
}

void UResourceInfoComponent::DestroyActorIfClass(TSubclassOf<AResourceInfo> infoActor) {
}

void UResourceInfoComponent::DestroyActor() {
}


