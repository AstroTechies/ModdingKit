#include "ControlledVehicleMovement.h"
#include "Net/UnrealNetwork.h"

UControlledVehicleMovement::UControlledVehicleMovement(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->MovingValue = 0.00f;
    this->TargetMovingValue = 0.00f;
    this->Controlled = false;
    this->RawThrottleValue = 0.00f;
    this->bAuthoritativeEnabled = false;
    this->bEnabled = false;
}

void UControlledVehicleMovement::OnMove(APlayerController* Controller, const FVector& Direction) {
}

void UControlledVehicleMovement::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UControlledVehicleMovement, bAuthoritativeEnabled);
}


