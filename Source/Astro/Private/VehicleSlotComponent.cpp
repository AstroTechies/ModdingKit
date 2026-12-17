#include "VehicleSlotComponent.h"

UVehicleSlotComponent::UVehicleSlotComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->IndicatorConnectionType = NULL;
    this->AutoSlotDistance = 2500.00f;
    this->AutoUpdateSlots = false;
    this->TetherUpdateDistance = 500.00f;
    this->TetherAttach = NULL;
}

void UVehicleSlotComponent::UpdateSlots() {
}

TArray<UVehicleSlotComponent*> UVehicleSlotComponent::GetConnectedVehicles() {
    return TArray<UVehicleSlotComponent*>();
}

UVehicleSlotComponent* UVehicleSlotComponent::ActorVehicleSlotComponent(AActor* Actor) {
    return NULL;
}


