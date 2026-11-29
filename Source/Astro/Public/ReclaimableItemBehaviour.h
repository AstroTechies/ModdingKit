#pragma once
#include "CoreMinimal.h"
#include "EDeletionPolicy.h"
#include "ReclaimableItemBehaviour.generated.h"

USTRUCT(BlueprintType)
struct FReclaimableItemBehaviour {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxInstancesInWorld;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EDeletionPolicy DeletionPolicy;
    
    ASTRO_API FReclaimableItemBehaviour();
};

