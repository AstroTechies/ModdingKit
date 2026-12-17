#pragma once
#include "CoreMinimal.h"
#include "SpatialPartitionChannel.generated.h"

USTRUCT(BlueprintType)
struct FSpatialPartitionChannel {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Block;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RadiusOverride;
    
    ASTRO_API FSpatialPartitionChannel();
};

