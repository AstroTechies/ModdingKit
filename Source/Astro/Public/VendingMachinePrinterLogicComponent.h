#pragma once
#include "CoreMinimal.h"
#include "PrinterComponent.h"
#include "Templates/SubclassOf.h"
#include "VendingMachinePrinterLogicComponent.generated.h"

class AAstroCustomGameManager;
class APhysicalItem;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UVendingMachinePrinterLogicComponent : public UPrinterComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_Blueprints, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<APhysicalItem>> REP_Blueprints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 bWantsToPrint: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AAstroCustomGameManager* CustomGameManager;
    
public:
    UVendingMachinePrinterLogicComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetWantsToPrint(const bool bInWantsToPrint);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SetResourceSlotsUnclickable(const bool bUnclickable);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnSpawnedInSlot();
    
    UFUNCTION(BlueprintCallable)
    void OnRep_Blueprints();
    
};

