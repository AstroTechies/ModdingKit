#pragma once
#include "CoreMinimal.h"
#include "DeformationParams.h"
#include "SlotBehavior.h"
#include "SlotBehaviorTerrain.generated.h"

class APhysicalItem;

UCLASS(Blueprintable, EditInlineNew)
class USlotBehaviorTerrain : public USlotBehavior {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AllowBodies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float HoverHeight;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APhysicalItem* Parent;
    
public:
    USlotBehaviorTerrain();

private:
    UFUNCTION(BlueprintCallable)
    void OnParentDeformed(const FDeformationParams& Params);
    
};

