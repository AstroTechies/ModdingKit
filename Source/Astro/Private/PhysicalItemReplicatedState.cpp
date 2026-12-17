#include "PhysicalItemReplicatedState.h"

FPhysicalItemReplicatedState::FPhysicalItemReplicatedState() {
    this->MotionState = EPhysicalItemMotionState::Simulating;
    this->SubSlotIndex = 0;
}

