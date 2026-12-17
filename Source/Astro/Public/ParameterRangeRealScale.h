#pragma once
#include "CoreMinimal.h"
#include "ParameterRangeReal.h"
#include "ParameterRangeRealScale.generated.h"

USTRUCT(BlueprintType)
struct FParameterRangeRealScale : public FParameterRangeReal {
    GENERATED_BODY()
public:
    ASTRO_API FParameterRangeRealScale();
};

