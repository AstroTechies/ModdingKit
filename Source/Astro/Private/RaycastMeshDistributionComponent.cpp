#include "RaycastMeshDistributionComponent.h"

URaycastMeshDistributionComponent::URaycastMeshDistributionComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Shape = ERaycastDistributionShape::Cylinder;
    this->RaycastDistance = 1000.00f;
    this->Centered = true;
    this->RandomOrientation = 0.00f;
    this->Orientation = ESurfaceOrientation::TerrainNormal;
}


