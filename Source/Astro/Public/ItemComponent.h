#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
//#include "SignalDelegate.h"
#include "Templates/SubclassOf.h"
#include "ItemComponent.generated.h"

class AActor;
class UAstroSaveCustomArchiveProxy;
class UItemComponent;
class UItemType;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UItemComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep, meta=(AllowPrivateAccess=true))
    TSubclassOf<UItemType> ItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float StartingAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool Discrete;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    // If this is a canister, how much can it hold? 
    float Capacity;
    
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnChanged;
    
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnDrained;
    
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnFilled;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep, meta=(AllowPrivateAccess=true))
    TSubclassOf<UItemType> storedSubItemType;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep, meta=(AllowPrivateAccess=true))
    int32 Amount;
    
public:
    UItemComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    int32 TakeItemRate(float Rate);
    
    UFUNCTION(BlueprintCallable)
    int32 TakeItem(int32 TakeAmount);
    
    UFUNCTION(BlueprintCallable)
    bool SetStoredItemSubTypeByFullness(TSubclassOf<UItemType> NewStoredSubItemType, float fullness);
    
    UFUNCTION(BlueprintCallable)
    void SetItemContainerTypeAndStoredSubItemType(TSubclassOf<UItemType> ItemContainerType, TSubclassOf<UItemType> NewStoredSubItemType, int32 NewAmount);
    
    UFUNCTION(BlueprintCallable)
    void SetItem(TSubclassOf<UItemType> Type, int32 NewAmount);
    
    UFUNCTION(BlueprintCallable)
    void SetAmount(int32 NewAmount);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsFull() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEmptyContainer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEmpty() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsContainer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HaveItem(TSubclassOf<UItemType> Type) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasStoredItem() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UItemType* GetStoredSubItemTypeDefaultObjectPointer() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<UItemType> GetStoredSubItemType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRecipeAmount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UItemType* GetItemType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetFullness() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetAmount() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UItemComponent* GetActorItemComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    int32 AddItemRate(TSubclassOf<UItemType> Type, float Rate);
    
    UFUNCTION(BlueprintCallable)
    int32 AddItem(TSubclassOf<UItemType> Type, int32 AddAmount, bool Actual);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AcceptsStoredSubItemTypeWithChangeInAmount(TSubclassOf<UItemType> NewStoredSubItemType, bool changeIsPositive) const;
    
};

