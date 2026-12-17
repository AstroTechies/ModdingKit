#include "DeformTierZoneComponent.h"

UDeformTierZoneComponent::UDeformTierZoneComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Tier = 1.00f;
    this->Radius = 500.00f;
    this->DecalMaterial = NULL;
    this->ZoneEnabled = true;
    this->Decal = NULL;
}

void UDeformTierZoneComponent::SetZoneEnabled(bool Enable) {
}

void UDeformTierZoneComponent::OnDeformEnable(bool Enable) {
}


