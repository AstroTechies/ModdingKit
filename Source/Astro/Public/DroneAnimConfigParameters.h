#pragma once
#include "CoreMinimal.h"
#include "AnimTweenParameters.h"
#include "DroneAnimConfigParameters.generated.h"

USTRUCT(BlueprintType)
struct FDroneAnimConfigParameters {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FAnimTweenParameters TweenParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float UpliftDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExtendThrustersDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DefaultMegastructurePrintEdgeAngle;
    
    ASTRO_API FDroneAnimConfigParameters();
};

