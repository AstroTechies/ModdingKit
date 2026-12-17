#include "RaycastDistributionComponent.h"

URaycastDistributionComponent::URaycastDistributionComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Radius = 1000.00f;
    this->Shape = ERaycastDistributionShape::Cylinder;
    this->Centered = true;
    this->Depth = 0.00f;
    this->RandomOrientation = 0.00f;
    this->Orientation = ESurfaceOrientation::TerrainNormal;
    this->TerrainMode = ETerrainPlacementMode::Stick;
    this->RaycastDistance = 1000.00f;
    this->ApplyTerrainTypeToActor = false;
    this->UseParentMaterial = false;
    this->Count = 50;
    this->FracCount = 50.00f;
    this->Actor = NULL;
    this->ActorScaleMin = 1.00f;
    this->ActorScaleMax = 1.00f;
    this->ScaleCount = true;
    this->ScaleFromCenterDistance = true;
}


