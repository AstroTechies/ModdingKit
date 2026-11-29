#pragma once
#include "CoreMinimal.h"
#include "EFullnessActuatorEventType.h"
#include "ActuatorCableLightReplicatedState.generated.h"

USTRUCT(Atomic, BlueprintType)
struct FActuatorCableLightReplicatedState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EFullnessActuatorEventType CableVisualState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 LightIncrementer;
    
    ASTRO_API FActuatorCableLightReplicatedState();
};

