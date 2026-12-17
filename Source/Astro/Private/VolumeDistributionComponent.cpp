#include "VolumeDistributionComponent.h"

UVolumeDistributionComponent::UVolumeDistributionComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Radius = 1000.00f;
    this->Shape = DistributionShape::Sphere;
    this->HalfHeight = 1000.00f;
    this->Count = 50;
    this->Actor = NULL;
    this->TerrainMode = ETerrainPlacementMode::Stick;
    this->UseParentMaterial = true;
    this->ActorScaleMin = 1.00f;
    this->ActorScaleMax = 1.00f;
    this->ScaleFromCenterDistance = true;
}


