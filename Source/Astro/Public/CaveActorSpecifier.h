#pragma once
#include "CoreMinimal.h"
#include "ActorSpecifier.h"
#include "ECavePositionSpecifier.h"
#include "ESurfaceOrientation.h"
#include "Templates/SubclassOf.h"
#include "CaveActorSpecifier.generated.h"

class UDecoratorActorList;

USTRUCT(BlueprintType)
struct FCaveActorSpecifier {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDecoratorActorList> ActorsList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FActorSpecifier> Actors;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MeanSeparation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECavePositionSpecifier Position;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Spread;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RequireUnderground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESurfaceOrientation Orientation;
    
    ASTRO_API FCaveActorSpecifier();
};

