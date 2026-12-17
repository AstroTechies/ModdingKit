#pragma once
#include "CoreMinimal.h"
#include "MeshDistributionBaseComponent.h"
#include "VolumeMeshDistribution.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UVolumeMeshDistribution : public UMeshDistributionBaseComponent {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RequireUnderground;
    
public:
    UVolumeMeshDistribution(const FObjectInitializer& ObjectInitializer);

};

