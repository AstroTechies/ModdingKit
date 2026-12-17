#include "DistanceLightFaderComponent.h"

UDistanceLightFaderComponent::UDistanceLightFaderComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->LightIntensity = 0.00f;
    this->LightSquaredDist = 40000000.00f;
    this->LightVisible = true;
    this->LightComponent = NULL;
}

void UDistanceLightFaderComponent::UpdateLightFade(FVector OtherObjectLocation) {
}


