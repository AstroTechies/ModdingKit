#include "ItemRepairComponent.h"

UItemRepairComponent::UItemRepairComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Functional = true;
    this->DirtReplaceMaterial = NULL;
    this->DirtMaterial = NULL;
    this->DirtMaterialDynamic = NULL;
}

void UItemRepairComponent::SetDirtValue(float Value) {
}

void UItemRepairComponent::InputSlotSet(APhysicalItem* Item) {
}


