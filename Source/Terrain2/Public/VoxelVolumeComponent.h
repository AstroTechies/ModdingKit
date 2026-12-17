#pragma once
#include "CoreMinimal.h"
#include "Components/SceneComponent.h"
#include "EPolygonizerType.h"
#include "VoxelVolumeComponent.generated.h"

class UVoxelVolumeModifier;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class TERRAIN2_API UVoxelVolumeComponent : public USceneComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VolumeSize;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    int16 VoxelChunksPerDimPerNode;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    int8 VoxelOctreeDepth;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ManuallySetLODRanges;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, EditFixedSize, meta=(AllowPrivateAccess=true))
    TArray<float> LODRanges;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UVoxelVolumeModifier* RootModifer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EPolygonizerType PolygonizerType;
    
    UVoxelVolumeComponent(const FObjectInitializer& ObjectInitializer);

};

