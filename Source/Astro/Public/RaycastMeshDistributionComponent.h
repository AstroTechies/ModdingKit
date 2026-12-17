#pragma once
#include "CoreMinimal.h"
#include "ERaycastDistributionShape.h"
#include "ESurfaceOrientation.h"
#include "MeshDistributionBaseComponent.h"
#include "RaycastMeshDistributionComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API URaycastMeshDistributionComponent : public UMeshDistributionBaseComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ERaycastDistributionShape Shape;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RaycastDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Centered;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float RandomOrientation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ESurfaceOrientation Orientation;
    
    URaycastMeshDistributionComponent(const FObjectInitializer& ObjectInitializer);

};

