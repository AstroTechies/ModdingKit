#pragma once
#include "CoreMinimal.h"
#include "VoxelVolumeModifier.h"
#include "ProceduralTerrainModifier.generated.h"

UCLASS(Blueprintable)
class TERRAIN2_API UProceduralTerrainModifier : public UVoxelVolumeModifier {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SphereRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 SurfaceDensityGradientRange;
    
    UProceduralTerrainModifier();

};

