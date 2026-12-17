#pragma once
#include "CoreMinimal.h"
#include "PostPlaceDecorator.generated.h"

class AActor;

USTRUCT(BlueprintType)
struct FPostPlaceDecorator {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* Actor;
    
    ASTRO_API FPostPlaceDecorator();
};

