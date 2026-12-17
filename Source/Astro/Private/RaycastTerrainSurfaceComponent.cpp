#include "RaycastTerrainSurfaceComponent.h"

URaycastTerrainSurfaceComponent::URaycastTerrainSurfaceComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RandomOrientation = 0.00f;
    this->Orientation = ESurfaceOrientation::TerrainNormal;
    this->RaycastDistance = 1000.00f;
    this->RaycastDirection = ERaycastOrientation::PlanetUp;
}


