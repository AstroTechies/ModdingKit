#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "ESlotConfiguration.h"
#include "ESlotConnectorType.h"
#include "ESlotType.h"
#include "Slot.h"
#include "SlotReference.h"
#include "SlotTransition.h"
#include "Templates/SubclassOf.h"
#include "SlotsComponent.generated.h"

class AActor;
class APhysicalItem;
class ASlotConnection;
class UAstroSaveCustomArchiveProxy;
class UItemType;
class USlotDelegates;
class USlotsComponent;
class UStaticMeshComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class USlotsComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bPreserveLegacyVisuals: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlot> Slots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_SlotTransitions, meta=(AllowPrivateAccess=true))
    TArray<FSlotTransition> SlotTransitions;
    
    USlotsComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    static bool TakeSlotItemOfTypeFromOther(FSlotReference Slot, FSlotReference Other, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable)
    static bool TakeSlotItemFromOther(FSlotReference Slot, FSlotReference Other);
    
    UFUNCTION(BlueprintCallable)
    static bool SpawnItemTypeInSlotWithDefaultContainer(FSlotReference Slot, TSubclassOf<UItemType> Type, TSubclassOf<UItemType> DefaultContainerType, bool StartFull);
    
    UFUNCTION(BlueprintCallable)
    static bool SpawnItemTypeInSlot(FSlotReference Slot, TSubclassOf<UItemType> Type, bool StartFull);
    
    UFUNCTION(BlueprintCallable)
    static APhysicalItem* SpawnActorInSlot(FSlotReference Slot, TSubclassOf<APhysicalItem> Class);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotValidSlow(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotValid(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotsEqual(FSlotReference A, FSlotReference B);
    
    UFUNCTION(BlueprintCallable)
    static int32 SlotPushIndicatorItemTypesWithSubtype(FSlotReference Slot, TSubclassOf<UItemType> ContainerType, TSubclassOf<UItemType> containedType, int32 Count, bool ResourceInfo, bool shortcutButton);
    
    UFUNCTION(BlueprintCallable)
    static int32 SlotPushIndicatorItemTypes(FSlotReference Slot, TSubclassOf<UItemType> Type, int32 Count, bool ResourceInfo, bool shortcutButton);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotPowerIncomingOnly(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotIsTrailerHitch(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 SlotGetTier(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 SlotGetNumIndicators(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable)
    static void SlotEnable(FSlotReference Slot, bool Enable);
    
    UFUNCTION(BlueprintCallable)
    static void SlotDestroyIndicators(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable)
    static bool SlotAttemptToChangeOrStoreSubItemAmountNormalized(FSlotReference Slot, TSubclassOf<UItemType> Type, float normalizedAmount);
    
    UFUNCTION(BlueprintCallable)
    static bool SlotAddIndicatorItem(FSlotReference Slot, TSubclassOf<APhysicalItem> Type);
    
    UFUNCTION(BlueprintCallable)
    static bool SlotAcceptsStoredSubItemTypeWithChangeInAmount(FSlotReference Slot, TSubclassOf<UItemType> Type, bool isChangePositive);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool SlotAcceptsItem(FSlotReference Slot, APhysicalItem* Item);
    
    UFUNCTION(BlueprintCallable)
    static void SetSlotRelativeTransform(FSlotReference Slot, FTransform Transform);
    
    UFUNCTION(BlueprintCallable)
    static void SetSlotClickable(FSlotReference A, bool Clickable);
    
    UFUNCTION(BlueprintCallable)
    static void SetSlotBreakable(FSlotReference Slot, bool Breakable);
    
    UFUNCTION(BlueprintCallable)
    static void SetSlotAcceptsItems(FSlotReference A, bool bAcceptsItems);
    
private:
    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy);
    
public:
    UFUNCTION(BlueprintCallable)
    static void ReleaseSlotItemForce(FSlotReference Slot, float RandomForce);
    
    UFUNCTION(BlueprintCallable)
    static void ReleaseItem(FSlotReference Slot, APhysicalItem* Item, bool NewOwner, bool FromTool, float RandomForce);
    
    UFUNCTION(BlueprintCallable)
    void OnSlotItemDestroyed(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    void OnSlotIndicatorClicked(FSlotReference Slot, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_SlotTransitions();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSlotReference MakeReference(FName SlotName) const;
    
    UFUNCTION(BlueprintCallable)
    static ASlotConnection* MakeExclusiveConnection(FSlotReference A, FSlotReference B, TSubclassOf<ASlotConnection> OverrideType);
    
    UFUNCTION(BlueprintCallable)
    static ASlotConnection* MakeConnection(FSlotReference A, FSlotReference B, TSubclassOf<ASlotConnection> OverrideType, bool Visible);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ESlotType GetSlotType(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FTransform GetSlotTransform(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FTransform GetSlotRelativeTransform(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APhysicalItem* GetSlotPrimaryItem(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static USlotsComponent* GetSlotOwner(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ESlotConfiguration GetSlotOrientationConfiguration(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<UStaticMeshComponent*> GetSlotLegacyMeshes(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<APhysicalItem*> GetSlotItems(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APhysicalItem* GetSlotItem(FSlotReference Slot, int32 SubSlotIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<ASlotConnection*> GetSlotExternalConnections(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static USlotDelegates* GetSlotDelegates(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ESlotConnectorType GetSlotConnectorType(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FSlotReference GetSlotConnectedSlot(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable)
    static void EmplaceSlotItem(FSlotReference Slot, APhysicalItem* Item, bool SnapTo, bool weld);
    
    UFUNCTION(BlueprintCallable)
    static void DestroySlotItem(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable)
    static void BreakAllSlotConnections(FSlotReference Slot);
    
};

