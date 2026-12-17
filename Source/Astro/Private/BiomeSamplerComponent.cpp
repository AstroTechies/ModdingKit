#include "BiomeSamplerComponent.h"

UBiomeSamplerComponent::UBiomeSamplerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->TickFrequency = 1.00f;
    this->AmbientWind = 0.00f;
    this->SkyExposure = 1.00f;
    this->AudioBiome = NULL;
}


