#include "StorageChassisComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

UStorageChassisComponent::UStorageChassisComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->CanExit = true;
    this->IndicateExit = true;
    this->OwnerFacingBack = false;
    this->CanEnter = true;
    this->TertiaryUsable = false;
    this->SaveOnEnter = false;
    this->CanTransferItemsAcrossConnections = false;
}

void UStorageChassisComponent::TertiaryUse(APlayerController* Controller) {
}

void UStorageChassisComponent::SlotEvent(APhysicalItem* Item) {
}

bool UStorageChassisComponent::QueryTertiary(APlayerController* Controller, FTransform& OutTransform) {
    return false;
}

bool UStorageChassisComponent::PlaceItemInConnectedSlotNetwork(APhysicalItem* Item, AActor* SourceOwner) {
    return false;
}

int32 UStorageChassisComponent::PlaceDeformationDeltaInConnectedSlotNetwork(int32 sedimentAmount, TSubclassOf<UItemType> deformedItemType) {
    return 0;
}

bool UStorageChassisComponent::HasSlotThatCanContainItemStorageSubTypeWithChangeInAmount(TSubclassOf<UItemType> ItemType, bool isPositiveChange) {
    return false;
}

int32 UStorageChassisComponent::GiveStoredSubItemAmount(TSubclassOf<UItemType> SubItemType, int32 itemAmount) {
    return 0;
}

bool UStorageChassisComponent::GiveItemInternal(APhysicalItem* Item) {
    return false;
}

bool UStorageChassisComponent::GiveItemExternal(APhysicalItem* Item, AActor* SourceOwner) {
    return false;
}

UStorageChassisComponent* UStorageChassisComponent::GetOutermostStorage(AActor* Actor, bool Inclusive) {
    return NULL;
}

UStorageChassisComponent* UStorageChassisComponent::GetActorStorageChassisComponent(AActor* Actor) {
    return NULL;
}

FSlotReference UStorageChassisComponent::FindSlotThatCanContainItemStorageSubTypeWithChangeInAmount(TSubclassOf<UItemType> ItemType, bool isPositiveChange) {
    return FSlotReference{};
}

APhysicalItem* UStorageChassisComponent::FindItemThatCanContainItemStorageSubTypeWithChangeInAmount(TSubclassOf<UItemType> ItemType, bool isPositiveChange) {
    return NULL;
}

FSlotReference UStorageChassisComponent::FindAvailableSlot(APhysicalItem* Item) {
    return FSlotReference{};
}

void UStorageChassisComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UStorageChassisComponent, ActorAttachments);
    DOREPLIFETIME(UStorageChassisComponent, OwnerFacingBack);
}


