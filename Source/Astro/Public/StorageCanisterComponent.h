#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SignalDelegate.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "StorageCanisterComponent.generated.h"

class APhysicalItem;
class UItemComponent;
class UItemType;
class UStorageCanisterOrganizationRule;
class UStorageChassisComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UStorageCanisterComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnStartTransfer;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnSwitchItemsWhileTransferring;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnStopTransfer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> InputSlotNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FName> OutputSlotNames;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CanReingestFromOuputSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UStorageChassisComponent* CurrentOuterMostChassis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ItemTransferRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UStorageCanisterOrganizationRule> InputOrganizationRule;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TWeakObjectPtr<UStorageCanisterOrganizationRule> OutputOrganizationRule;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> InputSlotRefs;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> OutputSlotRefs;
    
public:
    UStorageCanisterComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetWantsDispensedItems(const bool bWantsDispensedItems);
    
    UFUNCTION(BlueprintCallable)
    void SetManuallyDisabled(const bool bInIsDisabled);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnSlottedItemsChanged(APhysicalItem* changedItem);
    
    UFUNCTION(BlueprintCallable)
    void OnItemTypeChanged(UItemComponent* ItemComponent, TSubclassOf<UItemType> NewItemType);
    
    UFUNCTION(BlueprintCallable)
    void OnAmountChanged();
    
    UFUNCTION(BlueprintCallable)
    void HandleSlotEvent(APhysicalItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void HandleOnReleasedFromSlot(bool NewOwner);
    
    UFUNCTION(BlueprintCallable)
    void HandleOnPlacedInSlot();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetIsDispensing() const;
    
    UFUNCTION(BlueprintCallable)
    void DisableOutputRule(const bool bInIsDisabled);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool CanMoveItems() const;
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthoritySetIsDispensing(bool isDispensing);
    
public:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthoritySetIsAlwaysFull(const bool bInIsAlwaysFull, const TSubclassOf<UItemType>& inItemType);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthorityQueueStopDispensingWhenItemComplete();
    
};

