#include "ItemComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

UItemComponent::UItemComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->ItemType = NULL;
    this->StartingAmount = 0.00f;
    this->Discrete = false;
    // If this is a canister, how much can it hold? 
    this->Capacity = 1.00f;
    this->storedSubItemType = NULL;
    this->Amount = 0;
}

int32 UItemComponent::TakeItemRate(float Rate) {
    return 0;
}

int32 UItemComponent::TakeItem(int32 TakeAmount) {
    return 0;
}

bool UItemComponent::SetStoredItemSubTypeByFullness(TSubclassOf<UItemType> NewStoredSubItemType, float fullness) {
    return false;
}

void UItemComponent::SetItemContainerTypeAndStoredSubItemType(TSubclassOf<UItemType> ItemContainerType, TSubclassOf<UItemType> NewStoredSubItemType, int32 NewAmount) {
}

void UItemComponent::SetItem(TSubclassOf<UItemType> Type, int32 NewAmount) {
}

void UItemComponent::SetAmount(int32 NewAmount) {
}

void UItemComponent::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

void UItemComponent::OnRep() {
}

bool UItemComponent::IsFull() const {
    return false;
}

bool UItemComponent::IsEmptyContainer() const {
    return false;
}

bool UItemComponent::IsEmpty() const {
    return false;
}

bool UItemComponent::IsContainer() const {
    return false;
}

bool UItemComponent::HaveItem(TSubclassOf<UItemType> Type) const {
    return false;
}

bool UItemComponent::HasStoredItem() const {
    return false;
}

UItemType* UItemComponent::GetStoredSubItemTypeDefaultObjectPointer() const {
    return NULL;
}

TSubclassOf<UItemType> UItemComponent::GetStoredSubItemType() const {
    return NULL;
}

float UItemComponent::GetRecipeAmount() const {
    return 0.0f;
}

UItemType* UItemComponent::GetItemType() const {
    return NULL;
}

float UItemComponent::GetFullness() const {
    return 0.0f;
}

int32 UItemComponent::GetAmount() const {
    return 0;
}

UItemComponent* UItemComponent::GetActorItemComponent(AActor* Actor) {
    return NULL;
}

int32 UItemComponent::AddItemRate(TSubclassOf<UItemType> Type, float Rate) {
    return 0;
}

int32 UItemComponent::AddItem(TSubclassOf<UItemType> Type, int32 AddAmount, bool Actual) {
    return 0;
}

bool UItemComponent::AcceptsStoredSubItemTypeWithChangeInAmount(TSubclassOf<UItemType> NewStoredSubItemType, bool changeIsPositive) const {
    return false;
}

void UItemComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UItemComponent, ItemType);
    DOREPLIFETIME(UItemComponent, storedSubItemType);
    DOREPLIFETIME(UItemComponent, Amount);
}


