#include "VoxelVolumeComponent.h"

UVoxelVolumeComponent::UVoxelVolumeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Mobility = EComponentMobility::Static;
    this->VolumeSize = 512.00f;
    this->VoxelChunksPerDimPerNode = 2;
    this->VoxelOctreeDepth = 6;
    this->ManuallySetLODRanges = false;
    this->LODRanges.AddDefaulted(6);
    this->RootModifer = NULL;
    this->PolygonizerType = EPolygonizerType::MarchingCubes;
}


