#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
//#include "EnterExitSignalDelegate.h"
//#include "OnSlotEventSignalDelegate.h"
//#include "SignalDelegate.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "StorageChassisComponent.generated.h"

class AActor;
class APhysicalItem;
class APlayerController;
class UActorAttachmentsComponent;
class UItemType;
class UStorageChassisComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UStorageChassisComponent : public UActorComponent {
    GENERATED_BODY()
public:
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FOnSlotEventSignal OnSlotEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> ExcludeSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<UActorAttachmentsComponent*> ActorAttachments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool CanExit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IndicateExit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool OwnerFacingBack;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool CanEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool TertiaryUsable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SaveOnEnter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CanTransferItemsAcrossConnections;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> Slots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> RailSlots;
    
//    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnPlayerAttachmentsChanged;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnTertiaryUse;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FEnterExitSignal OnTertiaryEnterExit;
    
    UStorageChassisComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void TertiaryUse(APlayerController* Controller);
    
    UFUNCTION(BlueprintCallable)
    void SlotEvent(APhysicalItem* Item);
    
    UFUNCTION(BlueprintCallable)
    bool QueryTertiary(APlayerController* Controller, FTransform& OutTransform);
    
    UFUNCTION(BlueprintCallable)
    bool PlaceItemInConnectedSlotNetwork(APhysicalItem* Item, AActor* SourceOwner);
    
    UFUNCTION(BlueprintCallable)
    int32 PlaceDeformationDeltaInConnectedSlotNetwork(int32 sedimentAmount, TSubclassOf<UItemType> deformedItemType);
    
    UFUNCTION(BlueprintCallable)
    bool HasSlotThatCanContainItemStorageSubTypeWithChangeInAmount(TSubclassOf<UItemType> ItemType, bool isPositiveChange);
    
    UFUNCTION(BlueprintCallable)
    int32 GiveStoredSubItemAmount(TSubclassOf<UItemType> SubItemType, int32 itemAmount);
    
    UFUNCTION(BlueprintCallable)
    bool GiveItemInternal(APhysicalItem* Item);
    
    UFUNCTION(BlueprintCallable)
    bool GiveItemExternal(APhysicalItem* Item, AActor* SourceOwner);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UStorageChassisComponent* GetOutermostStorage(AActor* Actor, bool Inclusive);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UStorageChassisComponent* GetActorStorageChassisComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    FSlotReference FindSlotThatCanContainItemStorageSubTypeWithChangeInAmount(TSubclassOf<UItemType> ItemType, bool isPositiveChange);
    
    UFUNCTION(BlueprintCallable)
    APhysicalItem* FindItemThatCanContainItemStorageSubTypeWithChangeInAmount(TSubclassOf<UItemType> ItemType, bool isPositiveChange);
    
    UFUNCTION(BlueprintCallable)
    FSlotReference FindAvailableSlot(APhysicalItem* Item);
    
};

