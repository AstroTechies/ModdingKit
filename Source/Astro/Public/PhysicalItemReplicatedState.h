#pragma once
#include "CoreMinimal.h"
#include "EPhysicalItemMotionState.h"
#include "SlotReference.h"
#include "PhysicalItemReplicatedState.generated.h"

USTRUCT(BlueprintType)
struct FPhysicalItemReplicatedState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPhysicalItemMotionState MotionState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlotReference ItemSlot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SubSlotIndex;
    
    ASTRO_API FPhysicalItemReplicatedState();
};

