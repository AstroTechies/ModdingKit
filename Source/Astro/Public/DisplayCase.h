#pragma once
#include "CoreMinimal.h"
#include "CollectionData.h"
#include "ECollectionReward.h"
#include "ELRDType.h"
#include "PhysicalItem.h"
#include "SignalDelegate.h"
#include "Templates/SubclassOf.h"
#include "DisplayCase.generated.h"

class ADisplayCaseShelf;
class UDisplayCaseDataAsset;
class UItemType;
class UPowerComponent;

UCLASS(Blueprintable)
class ASTRO_API ADisplayCase : public APhysicalItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnCollectionComplete;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnCollectionIncomplete;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnSlottedItemsChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnDisplayDataChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnBuffContributionChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_BuffContribution, meta=(AllowPrivateAccess=true))
    float REP_BuffContribution;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float REP_PowerSatisfaction;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDisplayCaseDataAsset* DisplayCaseDataAsset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPowerComponent* PowerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CurrentDisplayData, meta=(AllowPrivateAccess=true))
    FCollectionData CurrentDisplayData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_UniqueSlottedItems, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UItemType>> UniqueSlottedItems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_UniqueSlottedItems, meta=(AllowPrivateAccess=true))
    TArray<ELRDType> UniqueSlottedLRDTypes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> ManagedSlotNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 MaxNumOfShelves;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bIsCollectionComplete: 1;
    
public:
    ADisplayCase(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnShelfBegunPlay(ADisplayCaseShelf* inShelf);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_UniqueSlottedItems() const;
    
public:
    UFUNCTION(BlueprintCallable)
    void OnRep_CurrentDisplayData() const;
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_BuffContribution() const;
    
    UFUNCTION(BlueprintCallable)
    void OnItemSetInShelf(APhysicalItem* inItem, ADisplayCaseShelf* inShelf);
    
    UFUNCTION(BlueprintCallable)
    void OnItemReleasedFromShelf(APhysicalItem* inItem);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<ELRDType> GetUniqueSlottedLRDTypes() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<TSubclassOf<UItemType>> GetUniqueSlottedItems() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ECollectionReward GetPreviousCollectionReward() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPowerSatisfaction() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPowerComponent* GetPowerComponent() const;
    
private:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FText> GetMissingCollectionHeaders_Helper() const;
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetIsCollectionComplete() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ECollectionReward GetCurrentCollectionReward() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FCollectionData GetCollectionData() const;
    
private:
    UFUNCTION(BlueprintCallable)
    bool CheckIfMuseumIsOnCurrentPlanet();
    
    UFUNCTION(BlueprintCallable)
    void AuthorityToggleBuffRewardActive();
    
    UFUNCTION(BlueprintCallable)
    void AuthorityRemoveShelf(APhysicalItem* inPhysicalItem);
    
    UFUNCTION(BlueprintCallable)
    void AuthorityAddShelf(APhysicalItem* inPhysicalItem);
    
};

