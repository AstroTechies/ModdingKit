#include "SlotStatics.h"
#include "Templates/SubclassOf.h"

USlotStatics::USlotStatics() {
}

bool USlotStatics::WillTakePhysicalItemToSlotArray(const TArray<FSlotReference>& Slots, APhysicalItem* Item) {
    return false;
}

int32 USlotStatics::WillAddItem(FSlotReference SlotRef, TSubclassOf<UItemType> Type, int32 Amount, float EjectForce) {
    return 0;
}

bool USlotStatics::TakeToSlotArray(const TArray<FSlotReference>& Slots, FSlotReference Other) {
    return false;
}

int32 USlotStatics::TakeSlotItemToComponent(UItemComponent* Component, FSlotReference Other, int32 Amount) {
    return 0;
}

int32 USlotStatics::TakeSlotItemRateToComponent(UItemComponent* Component, FSlotReference Other, float Rate) {
    return 0;
}

int32 USlotStatics::TakeSlotItemRate(FSlotReference Slot, FSlotReference Other, float Rate) {
    return 0;
}

int32 USlotStatics::TakeSlotItem(FSlotReference Slot, FSlotReference Other, int32 Amount) {
    return 0;
}

bool USlotStatics::TakePhysicalItemToSlotArray(const TArray<FSlotReference>& Slots, APhysicalItem* Item, bool FromTool) {
    return false;
}

int32 USlotStatics::TakeItemToSlotArrayRate(UObject* WorldContextObject, const TArray<FSlotReference>& Slots, FSlotReference Other, float Rate) {
    return 0;
}

int32 USlotStatics::TakeItemToSlotArray(const TArray<FSlotReference>& Slots, FSlotReference Other, int32 Amount) {
    return 0;
}

int32 USlotStatics::TakeItemRate(FSlotReference Slot, TSubclassOf<UItemType> Type, float Rate) {
    return 0;
}

int32 USlotStatics::TakeItemFromSlotArrayRate(UObject* WorldContextObject, const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, float Rate, int32 Max) {
    return 0;
}

int32 USlotStatics::TakeItemFromSlotArray(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, int32 Amount) {
    return 0;
}

int32 USlotStatics::TakeItem(FSlotReference Slot, TSubclassOf<UItemType> Type, int32 Amount) {
    return 0;
}

int32 USlotStatics::TakeAnyItemRate(FSlotReference Slot, TSubclassOf<UItemType>& Type, float Rate) {
    return 0;
}

int32 USlotStatics::TakeAnyItemFromSlotArrayRate(UObject* WorldContextObject, const TArray<FSlotReference>& Slots, float Rate) {
    return 0;
}

int32 USlotStatics::TakeAnyItemFromSlotArray(const TArray<FSlotReference>& Slots, int32 Amount) {
    return 0;
}

int32 USlotStatics::TakeAnyItem(FSlotReference Slot, TSubclassOf<UItemType>& Type, int32 Amount) {
    return 0;
}

APhysicalItem* USlotStatics::SpawnActorInSlotArray(const TArray<FSlotReference>& Slots, TSubclassOf<APhysicalItem> Class) {
    return NULL;
}

int32 USlotStatics::SlotItemAmount(FSlotReference Slot, TSubclassOf<UItemType> Type) {
    return 0;
}

FSlotReference USlotStatics::SlotArraySlotWithItem(const TArray<FSlotReference> Slots, TSubclassOf<UItemType> Type) {
    return FSlotReference{};
}

FSlotReference USlotStatics::SlotArraySlotWithAnyItem(const TArray<FSlotReference> Slots) {
    return FSlotReference{};
}

FSlotReference USlotStatics::SlotArraySlotForItem(const TArray<FSlotReference> Slots, TSubclassOf<UItemType> Type) {
    return FSlotReference{};
}

FSlotReference USlotStatics::SlotArrayQueryBestSlot(const TArray<FSlotReference> Slots, UClickQuery* Query) {
    return FSlotReference{};
}

FSlotReference USlotStatics::SlotArrayQueryBestFullSlot(const TArray<FSlotReference> Slots, UClickQuery* Query) {
    return FSlotReference{};
}

FSlotReference USlotStatics::SlotArrayQueryBestEmptySlot(const TArray<FSlotReference> Slots, UClickQuery* Query) {
    return FSlotReference{};
}

bool USlotStatics::SlotArrayHasItem(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type) {
    return false;
}

bool USlotStatics::SlotArrayHasAnyItem(const TArray<FSlotReference>& Slots) {
    return false;
}

bool USlotStatics::SlotArrayGetItem(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, int32& Amount) {
    return false;
}

void USlotStatics::SlotArrayEnableClickable(const TArray<FSlotReference> Slots, bool Clickable) {
}

FSlotReference USlotStatics::SlotArrayEmptySlot(const TArray<FSlotReference> Slots) {
    return FSlotReference{};
}

int32 USlotStatics::SlotArrayEmptyCount(const TArray<FSlotReference>& Slots) {
    return 0;
}

bool USlotStatics::IsCompatibleWithType(FSlotReference Slot, TSubclassOf<UItemType> ItemType) {
    return false;
}

bool USlotStatics::HasItem(FSlotReference Slot, TSubclassOf<UItemType> Type) {
    return false;
}

bool USlotStatics::HasFullResource(FSlotReference Slot) {
    return false;
}

bool USlotStatics::HasAnyItem(FSlotReference SlotRef) {
    return false;
}

int32 USlotStatics::GetNumContainersWithContainedSubTypeInSlotArray(const TArray<FSlotReference>& itemSlots, TSubclassOf<UItemType> containedItemType) {
    return 0;
}

int32 USlotStatics::GetNumberOfSlottedItemsThatHaveItemTypeInSlotArray(const TArray<FSlotReference>& itemSlots, TSubclassOf<UItemType> ItemType) {
    return 0;
}

TSubclassOf<UItemType> USlotStatics::GetItemType(FSlotReference Slot) {
    return NULL;
}

TSubclassOf<UItemType> USlotStatics::GetContainedSubItemType(FSlotReference Slot) {
    return NULL;
}

bool USlotStatics::GetAnyItem(FSlotReference Slot, int32& Amount, TSubclassOf<UItemType>& Type) {
    return false;
}

bool USlotStatics::GetAllContainersWithContainedSubtypeInSlotArray(const TArray<FSlotReference>& itemSlots, TArray<APhysicalItem*>& outEmptyContainerItems, TSubclassOf<UItemType> containedItemType) {
    return false;
}

int32 USlotStatics::AddToSlotArrayRate(UObject* WorldContextObject, const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, float Rate) {
    return 0;
}

int32 USlotStatics::AddToSlotArray(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, int32 Amount) {
    return 0;
}

int32 USlotStatics::AddSubItemAmountToAnyValidContainersInSlotArray(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> SubItemType, int32 Amount) {
    return 0;
}

int32 USlotStatics::AddItemRate(FSlotReference Slot, TSubclassOf<UItemType> Type, float Rate) {
    return 0;
}

int32 USlotStatics::AddItem(FSlotReference SlotRef, TSubclassOf<UItemType> Type, int32 Amount, float EjectForce) {
    return 0;
}


