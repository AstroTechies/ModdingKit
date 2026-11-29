#include "ActuatorCableLightReplicatedState.h"

FActuatorCableLightReplicatedState::FActuatorCableLightReplicatedState() {
    this->CableVisualState = EFullnessActuatorEventType::None;
    this->LightIncrementer = 0;
}

