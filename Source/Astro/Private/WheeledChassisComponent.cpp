#include "WheeledChassisComponent.h"
#include "Net/UnrealNetwork.h"

UWheeledChassisComponent::UWheeledChassisComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->MaxNetworkPositionErrorSquared = 40000.00f;
    this->SpringStiffness = 0.01f;
    this->SpringDamping = 500.00f;
    this->SpringLimit = 15.00f;
    this->Steerable = true;
    this->SuspensionAxis = 2;
//    this->MyActivation = NULL;
    this->Groundedness = 1.00f;
    this->AnyGroundedness = 1.00f;
    this->ImpactThreshold = 500000.00f;
    this->LateralWheelFriction = 3000.00f;
    this->MaxDepenetrationVelocity = 12.00f;
    this->CenterOfMassAdjustment = -50.00f;
    this->SuspensionMin = -100.00f;
    this->SuspensionMax = 0.00f;
    this->SuspensionZero = -45.00f;
    this->SuspensionSpringConstant = 0.00f;
    this->SuspensionDampingConstant = 0.01f;
    this->LeadChassis = NULL;
    this->LinkedChassisCount = 0;
    this->LinkedWheelCount = 0;
}

void UWheeledChassisComponent::SetThrottle(const FVector& Direction) {
}

void UWheeledChassisComponent::SetAsLeadChassis() {
}

void UWheeledChassisComponent::ServerUpdateClientMotionState_Implementation(FRepMovement Movement) {
}
bool UWheeledChassisComponent::ServerUpdateClientMotionState_Validate(FRepMovement Movement) {
    return true;
}

void UWheeledChassisComponent::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

void UWheeledChassisComponent::Reset() {
}

void UWheeledChassisComponent::RemoveWheelCollider(APhysicalItem* WheelItem) {
}

void UWheeledChassisComponent::OnWheelHit(USceneComponent* Component, const FVector& Normal, const FHitResult& Hit) {
}

void UWheeledChassisComponent::OnRep_Movement() {
}

void UWheeledChassisComponent::OnActorHit(AActor* SelfActor, AActor* OtherActor, FVector NormalImpulse, const FHitResult& Hit) {
}

void UWheeledChassisComponent::DetachLinkedChassis(UWheeledChassisComponent* subordinate) {
}

void UWheeledChassisComponent::AttachLinkedChassis(UWheeledChassisComponent* subordinate) {
}

void UWheeledChassisComponent::AddWheelCollider(APhysicalItem* WheelItem, UStaticMeshComponent* WheelCollider, const FWheelInfo& WheelInfo, bool bUseLinearMotors) {
}

void UWheeledChassisComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UWheeledChassisComponent, ReplicatedMovement);
}


