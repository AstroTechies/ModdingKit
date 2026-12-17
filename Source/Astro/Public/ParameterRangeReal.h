#pragma once
#include "CoreMinimal.h"
#include "ParameterRangeReal.generated.h"

USTRUCT(BlueprintType)
struct FParameterRangeReal {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Min;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Max;
    
    ASTRO_API FParameterRangeReal();
};

