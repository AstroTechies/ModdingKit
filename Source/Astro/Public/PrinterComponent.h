#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
//#include "ItemPrintedSignalDelegate.h"
//#include "SignalDelegate.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "PrinterComponent.generated.h"

class AActor;
class APhysicalItem;
class UAstroSaveCustomArchiveProxy;
class UClickQuery;
class UItemType;
class UMaterialInstanceDynamic;
class UPrinterComponent;
class UTextRenderComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UPrinterComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_CurrentBlueprintItem, meta=(AllowPrivateAccess=true))
    TSubclassOf<APhysicalItem> CurrentBlueprintItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 CurrentBlueprintIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> ReserveSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> ResourceSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<APhysicalItem>> Blueprints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<APhysicalItem>> ActiveBlueprints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UTextRenderComponent*> TextComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RecipesRequireProgression;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RequireResources;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PrintSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RequiredPowerOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RequiresPower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ShortcutButtons;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlotReference PrinterOutputSlot;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnSetIndicatorView;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnSetPrintingView;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnSetProgressView;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FItemPrintedSignal OnFinishPrint;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnStartPrint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EmplaceItemAfterPrint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_PrintState, meta=(AllowPrivateAccess=true))
    bool CanPrint;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_PrintState, meta=(AllowPrivateAccess=true))
    bool canUse;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool LocalIsVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_PrintState, meta=(AllowPrivateAccess=true))
    bool Charging;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_PrintState, meta=(AllowPrivateAccess=true))
    bool Printing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_Progress, meta=(AllowPrivateAccess=true))
    float Progress;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SlotIndicatorIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UItemType>> NeededItemTypes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_SlotIndicators, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UItemType>> SlotIndicators;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* PrintingMaterialDynamic;
    
public:
    UPrinterComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdatePrinting();
    
    UFUNCTION(BlueprintCallable)
    bool UpdatePreprinting();
    
    UFUNCTION(BlueprintCallable)
    void StartPrinting();
    
    UFUNCTION(BlueprintCallable)
    APhysicalItem* SpawnPrintedItem();
    
    UFUNCTION(BlueprintCallable)
    void ShowNeededIndicators();
    
    UFUNCTION(BlueprintCallable)
    void SetText(FText Text);
    
    UFUNCTION(BlueprintCallable)
    void SetPrintSpeed(float Speed);
    
    UFUNCTION(BlueprintCallable)
    void SetPrinterOutputSlot(const FSlotReference& Slot);
    
    UFUNCTION(BlueprintCallable)
    void SetLocalIsVisible(bool IsVisible);
    
    UFUNCTION(BlueprintCallable)
    void SetBlueprints(TArray<TSubclassOf<APhysicalItem>> newBlueprints);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy);
    
public:
    UFUNCTION(BlueprintCallable)
    void ResetIndicator();
    
    UFUNCTION(BlueprintCallable)
    bool PrinterClickQuery(UClickQuery* Query);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_SlotIndicators();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_Progress();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_PrintState();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_CurrentBlueprintItem();
    
    UFUNCTION(BlueprintCallable)
    void IncrementBlueprint(bool doServerIncrement);
    
    UFUNCTION(BlueprintCallable)
    void HideNeededIndicators();
    
    UFUNCTION(BlueprintCallable)
    FTransform GetPrintingTransform();
    
    UFUNCTION(BlueprintCallable)
    float GetPrintingHeight();
    
    UFUNCTION(BlueprintCallable)
    void FinishPrinting();
    
    UFUNCTION(BlueprintCallable)
    void DecrementBlueprint(bool doServerIncrement);
    
    UFUNCTION(BlueprintCallable)
    void DeactivateBlueprint();
    
    UFUNCTION(BlueprintCallable)
    void CreateIndicatorFromClass(TSubclassOf<APhysicalItem> Class);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPrinterComponent* ActorPrinterComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    void ActivateBlueprint();
    
};

