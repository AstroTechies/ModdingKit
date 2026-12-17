#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "SlotReference.h"
#include "Backpack.generated.h"

UCLASS(Blueprintable)
class ABackpack : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> AuxSlots;
    
    ABackpack(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void OnAux2Toggle();
    
    UFUNCTION(BlueprintCallable)
    void OnAux1Toggle();
    
};

