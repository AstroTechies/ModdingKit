#include "SlotBehaviorTerrain.h"

USlotBehaviorTerrain::USlotBehaviorTerrain() {
    this->AllowBodies = false;
    this->HoverHeight = 0.00f;
    this->Parent = NULL;
}

void USlotBehaviorTerrain::OnParentDeformed(const FDeformationParams& Params) {
}


