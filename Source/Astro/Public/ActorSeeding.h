#pragma once
#include "CoreMinimal.h"
#include "ParameterRangeRealScale.h"
#include "Templates/SubclassOf.h"
#include "ActorSeeding.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FActorSeeding {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FParameterRangeRealScale Scale;
    
    ASTRO_API FActorSeeding();
};

