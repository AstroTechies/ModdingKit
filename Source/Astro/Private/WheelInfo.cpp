#include "WheelInfo.h"

FWheelInfo::FWheelInfo() {
    this->WheelType = EWheelType::Suspension;
    this->bSteerable = false;
    this->bPowered = false;
    this->Stiffness = 0.00f;
    this->Damping = 0.00f;
    this->SuspensionLimit = 0.00f;
}

