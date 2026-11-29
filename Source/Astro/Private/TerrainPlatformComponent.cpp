#include "TerrainPlatformComponent.h"

UTerrainPlatformComponent::UTerrainPlatformComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Radius = 400.00f;
    this->SoftEdgeStartRadius = 0.00f;
    this->ExtendedMaterialOverrideRadius = 0.00f;
    this->Intensity = 1.00f;
    this->Enabled = true;
    this->UseOverrideMaterial = false;
    this->RemoveTopHemisphere = true;
    this->DisableTickAfterApplication = false;
    this->LegacyNoPlatformCheckVersion = ELegacyMissingPlatformVersion::Version2_U44;
    this->m_solarBody = NULL;
}

void UTerrainPlatformComponent::OwnerDestroyed(AActor* DestroyedActor) {
}


