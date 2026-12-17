#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ActorTemplateCache.h"
#include "TerrainInterface.generated.h"

UCLASS(Blueprintable)
class ASTRO_API UTerrainInterface : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FActorTemplateCache ActorTemplateCache;
    
    UTerrainInterface();

};

