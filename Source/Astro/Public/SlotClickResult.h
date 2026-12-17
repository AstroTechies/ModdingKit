#pragma once
#include "CoreMinimal.h"
#include "EClickSlotBehavior.h"
#include "SlotReference.h"
#include "SlotClickResult.generated.h"

USTRUCT(BlueprintType)
struct FSlotClickResult {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlotReference SlotRef;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EClickSlotBehavior Behavior;
    
    ASTRO_API FSlotClickResult();
};

