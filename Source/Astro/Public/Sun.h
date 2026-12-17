#pragma once
#include "CoreMinimal.h"
#include "SolarBody.h"
#include "Sun.generated.h"

class UDirectionalLightComponent;

UCLASS(Blueprintable)
class ASTRO_API ASun : public ASolarBody {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDirectionalLightComponent* SunLight;
    
    ASun(const FObjectInitializer& ObjectInitializer);

};

