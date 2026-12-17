#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Recipe.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "ItemStatics.generated.h"

class APhysicalItem;
class UItemType;

UCLASS(Blueprintable)
class ASTRO_API UItemStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UItemStatics();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool WillCraftItem(const TArray<FSlotReference>& InputSlots, FSlotReference outputSlot, const TArray<TSubclassOf<UItemType>>& ItemTypes);
    
    UFUNCTION(BlueprintCallable)
    static int32 TryCraftItem(const TArray<FSlotReference>& InputSlots, FSlotReference outputSlot, const TArray<TSubclassOf<UItemType>>& ItemTypes, float Rate);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float RecipeFromAmount(int32 Amount);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UItemType* PhysicalItemType(TSubclassOf<APhysicalItem> PhysicalItemClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APhysicalItem* PhysicalItemDefault(TSubclassOf<APhysicalItem> PhysicalItemClass);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FRecipe MakeItemRecipeFromSlots(const TArray<FSlotReference>& itemSlots);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FRecipe MakeItemRecipe(const TArray<TSubclassOf<UItemType>>& ItemTypes);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 ItemUnitAmount();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsStoredSubItemType(TSubclassOf<UItemType> ItemType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsContainerItemType(TSubclassOf<UItemType> ItemType);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TSubclassOf<UItemType> FindRecipeTarget(const FRecipe& Recipe, const TArray<TSubclassOf<UItemType>>& ItemTypes);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 ConvertDeformationDeltaToSedimentAmount(float deformationDelta, float SedimentDeformationRatio);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 AmountFromRecipe(float Amount);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 AmountFromRate(float Rate, float DeltaSeconds);
    
};

