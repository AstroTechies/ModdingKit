#pragma once
#include "CoreMinimal.h"
#include "EPartitionChannel.h"
#include "SpatialPartitionChannel.h"
#include "SpatialPartitionChannels.generated.h"

USTRUCT(BlueprintType)
struct FSpatialPartitionChannels {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPartitionChannel SelfChannel;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FSpatialPartitionChannel> BlockChannels;
    
    ASTRO_API FSpatialPartitionChannels();
};

