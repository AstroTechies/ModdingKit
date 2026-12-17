#include "PhysicsMovementComponent.h"
#include "Net/UnrealNetwork.h"

UPhysicsMovementComponent::UPhysicsMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->RotationForce = 40.00f;
    this->HeadingStabilization = 0.25f;
    this->CrossFriction = 0.00f;
    this->MinMovementStrength = 14000.00f;
    this->MovementStrength = 14000.00f;
    this->Upright = true;
    this->MaxSpeed = 475.00f;
    this->RotationDrag = 0.00f;
    this->ForceOffset = 200.00f;
    this->Groundedness = 1.00f;
    this->ExtraStabilizationForcePerWheel = 500.00f;
    this->ForceLocation = NULL;
    this->ReverseThreshold = 0.75f;
    this->HillBoost = 0.20f;
    this->TowBoostViaSlot = 0.17f;
    this->StorageComponent = NULL;
}

void UPhysicsMovementComponent::Move(APlayerController* Controller, const FVector2D& Value, float Multiplier) {
}

void UPhysicsMovementComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPhysicsMovementComponent, ReplicatedInput);
}


