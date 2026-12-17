#pragma once
#include "CoreMinimal.h"
#include "Components/SceneComponent.h"
#include "HazardInfo.h"
#include "BiomeHazards.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UBiomeHazards : public USceneComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FHazardInfo> HazardTypes;
    
    UBiomeHazards(const FObjectInitializer& ObjectInitializer);

};

