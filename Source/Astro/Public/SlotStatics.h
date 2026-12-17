#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "SlotStatics.generated.h"

class APhysicalItem;
class UClickQuery;
class UItemComponent;
class UItemType;
class UObject;

UCLASS(Blueprintable)
class ASTRO_API USlotStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    USlotStatics();

    UFUNCTION(BlueprintCallable)
    static bool WillTakePhysicalItemToSlotArray(const TArray<FSlotReference>& Slots, APhysicalItem* Item);
    
    UFUNCTION(BlueprintCallable)
    static int32 WillAddItem(FSlotReference SlotRef, TSubclassOf<UItemType> Type, int32 Amount, float EjectForce);
    
    UFUNCTION(BlueprintCallable)
    static bool TakeToSlotArray(const TArray<FSlotReference>& Slots, FSlotReference Other);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeSlotItemToComponent(UItemComponent* Component, FSlotReference Other, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeSlotItemRateToComponent(UItemComponent* Component, FSlotReference Other, float Rate);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeSlotItemRate(FSlotReference Slot, FSlotReference Other, float Rate);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeSlotItem(FSlotReference Slot, FSlotReference Other, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static bool TakePhysicalItemToSlotArray(const TArray<FSlotReference>& Slots, APhysicalItem* Item, bool FromTool);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 TakeItemToSlotArrayRate(UObject* WorldContextObject, const TArray<FSlotReference>& Slots, FSlotReference Other, float Rate);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeItemToSlotArray(const TArray<FSlotReference>& Slots, FSlotReference Other, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeItemRate(FSlotReference Slot, TSubclassOf<UItemType> Type, float Rate);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 TakeItemFromSlotArrayRate(UObject* WorldContextObject, const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, float Rate, int32 Max);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeItemFromSlotArray(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeItem(FSlotReference Slot, TSubclassOf<UItemType> Type, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeAnyItemRate(FSlotReference Slot, TSubclassOf<UItemType>& Type, float Rate);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 TakeAnyItemFromSlotArrayRate(UObject* WorldContextObject, const TArray<FSlotReference>& Slots, float Rate);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeAnyItemFromSlotArray(const TArray<FSlotReference>& Slots, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static int32 TakeAnyItem(FSlotReference Slot, TSubclassOf<UItemType>& Type, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static APhysicalItem* SpawnActorInSlotArray(const TArray<FSlotReference>& Slots, TSubclassOf<APhysicalItem> Class);
    
    UFUNCTION(BlueprintCallable)
    static int32 SlotItemAmount(FSlotReference Slot, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlotReference SlotArraySlotWithItem(const TArray<FSlotReference> Slots, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlotReference SlotArraySlotWithAnyItem(const TArray<FSlotReference> Slots);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlotReference SlotArraySlotForItem(const TArray<FSlotReference> Slots, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlotReference SlotArrayQueryBestSlot(const TArray<FSlotReference> Slots, UClickQuery* Query);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlotReference SlotArrayQueryBestFullSlot(const TArray<FSlotReference> Slots, UClickQuery* Query);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlotReference SlotArrayQueryBestEmptySlot(const TArray<FSlotReference> Slots, UClickQuery* Query);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotArrayHasItem(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotArrayHasAnyItem(const TArray<FSlotReference>& Slots);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotArrayGetItem(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, int32& Amount);
    
    UFUNCTION(BlueprintCallable)
    static void SlotArrayEnableClickable(const TArray<FSlotReference> Slots, bool Clickable);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlotReference SlotArrayEmptySlot(const TArray<FSlotReference> Slots);
    
    UFUNCTION(BlueprintCallable)
    static int32 SlotArrayEmptyCount(const TArray<FSlotReference>& Slots);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsCompatibleWithType(FSlotReference Slot, TSubclassOf<UItemType> ItemType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasItem(FSlotReference Slot, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasFullResource(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasAnyItem(FSlotReference SlotRef);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetNumContainersWithContainedSubTypeInSlotArray(const TArray<FSlotReference>& itemSlots, TSubclassOf<UItemType> containedItemType);
    
    UFUNCTION(BlueprintCallable)
    static int32 GetNumberOfSlottedItemsThatHaveItemTypeInSlotArray(const TArray<FSlotReference>& itemSlots, TSubclassOf<UItemType> ItemType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TSubclassOf<UItemType> GetItemType(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TSubclassOf<UItemType> GetContainedSubItemType(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool GetAnyItem(FSlotReference Slot, int32& Amount, TSubclassOf<UItemType>& Type);
    
    UFUNCTION(BlueprintCallable)
    static bool GetAllContainersWithContainedSubtypeInSlotArray(const TArray<FSlotReference>& itemSlots, TArray<APhysicalItem*>& outEmptyContainerItems, TSubclassOf<UItemType> containedItemType);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 AddToSlotArrayRate(UObject* WorldContextObject, const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, float Rate);
    
    UFUNCTION(BlueprintCallable)
    static int32 AddToSlotArray(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> Type, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static int32 AddSubItemAmountToAnyValidContainersInSlotArray(const TArray<FSlotReference>& Slots, TSubclassOf<UItemType> SubItemType, int32 Amount);
    
    UFUNCTION(BlueprintCallable)
    static int32 AddItemRate(FSlotReference Slot, TSubclassOf<UItemType> Type, float Rate);
    
    UFUNCTION(BlueprintCallable)
    static int32 AddItem(FSlotReference SlotRef, TSubclassOf<UItemType> Type, int32 Amount, float EjectForce);
    
};

