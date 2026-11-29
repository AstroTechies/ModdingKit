#pragma once
#include "CoreMinimal.h"
#include "ReclaimableItemBehaviour.h"
#include "ReclaimableItemInfo.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FReclaimableItemInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AActor*> RegisteredActors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FReclaimableItemBehaviour ReclaimableItemBehaviour;
    
    ASTRO_API FReclaimableItemInfo();
};

