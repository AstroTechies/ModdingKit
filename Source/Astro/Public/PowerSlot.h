#pragma once
#include "CoreMinimal.h"
#include "ItemSlot.h"
#include "PowerSlot.generated.h"

class APhysicalItem;
class UPowerConnection;

UCLASS(Abstract, Blueprintable)
class ASTRO_API APowerSlot : public AItemSlot {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UPowerConnection*> PowerConnections;
    
    APowerSlot(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetPoweredTrue();
    
    UFUNCTION(BlueprintCallable)
    void SetPoweredFalse();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetPowered(bool Powered);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetOxygen(bool Oxygen);
    
    UFUNCTION(BlueprintCallable)
    void PowerSetItem(APhysicalItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void PowerReleaseItem(APhysicalItem* Item);
    
};

