#include "SolarPowerComponent.h"

USolarPowerComponent::USolarPowerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MinExposure = 0.00f;
    this->MinPowerOutput = 0.00f;
    this->MaxPowerOutput = 2.00f;
    this->CastComponent = NULL;
    this->SunExposure = 0.00f;
    this->PowerComponent = NULL;
}


