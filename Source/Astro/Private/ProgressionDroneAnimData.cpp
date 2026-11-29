#include "ProgressionDroneAnimData.h"

FProgressionDroneAnimData::FProgressionDroneAnimData() {
    this->CurrentVelocity = 0.00f;
    this->AngularVelocity = 0.00f;
    this->AcceleratedDistance = 0.00f;
    this->StartProgress = 0.00f;
    this->AccumulatedProgress = 0.00f;
    this->PrintheadTargetZ = 0.00f;
    this->ExtendThrusterProgress = 0.00f;
    this->UpliftOffsetProgress = 0.00f;
    this->ForwardOffsetProgress = 0.00f;
    this->PrintheadOffsetProgress = 0.00f;
    this->DroneTravelPathAngle = 0.00f;
}

