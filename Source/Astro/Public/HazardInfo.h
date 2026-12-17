#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "HazardInfo.generated.h"

class AHazardActor;

USTRUCT(BlueprintType)
struct FHazardInfo {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AHazardActor> Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SpawnFreqMean;
    
    ASTRO_API FHazardInfo();
};

