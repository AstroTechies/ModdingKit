#include "ItemStatics.h"
#include "Templates/SubclassOf.h"

UItemStatics::UItemStatics() {
}

bool UItemStatics::WillCraftItem(const TArray<FSlotReference>& InputSlots, FSlotReference outputSlot, const TArray<TSubclassOf<UItemType>>& ItemTypes) {
    return false;
}

int32 UItemStatics::TryCraftItem(const TArray<FSlotReference>& InputSlots, FSlotReference outputSlot, const TArray<TSubclassOf<UItemType>>& ItemTypes, float Rate) {
    return 0;
}

float UItemStatics::RecipeFromAmount(int32 Amount) {
    return 0.0f;
}

UItemType* UItemStatics::PhysicalItemType(TSubclassOf<APhysicalItem> PhysicalItemClass) {
    return NULL;
}

APhysicalItem* UItemStatics::PhysicalItemDefault(TSubclassOf<APhysicalItem> PhysicalItemClass) {
    return NULL;
}

FRecipe UItemStatics::MakeItemRecipeFromSlots(const TArray<FSlotReference>& itemSlots) {
    return FRecipe{};
}

FRecipe UItemStatics::MakeItemRecipe(const TArray<TSubclassOf<UItemType>>& ItemTypes) {
    return FRecipe{};
}

int32 UItemStatics::ItemUnitAmount() {
    return 0;
}

bool UItemStatics::IsStoredSubItemType(TSubclassOf<UItemType> ItemType) {
    return false;
}

bool UItemStatics::IsContainerItemType(TSubclassOf<UItemType> ItemType) {
    return false;
}

TSubclassOf<UItemType> UItemStatics::FindRecipeTarget(const FRecipe& Recipe, const TArray<TSubclassOf<UItemType>>& ItemTypes) {
    return NULL;
}

int32 UItemStatics::ConvertDeformationDeltaToSedimentAmount(float deformationDelta, float SedimentDeformationRatio) {
    return 0;
}

int32 UItemStatics::AmountFromRecipe(float Amount) {
    return 0;
}

int32 UItemStatics::AmountFromRate(float Rate, float DeltaSeconds) {
    return 0;
}


