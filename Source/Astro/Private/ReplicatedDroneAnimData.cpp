#include "ReplicatedDroneAnimData.h"

FReplicatedDroneAnimData::FReplicatedDroneAnimData() {
    this->ServerAnimMode = EMegaPrinterDroneAnimMode::Stopped;
    this->ServerAnimState = EMegaPrinterDroneAnimState::Docked;
    this->StartPower = 0.00f;
    this->NormalizedPower = 0.00f;
    this->bPrintingIsProgressing = false;
}

