#include "PhysicsComponent.h"
#include "Net/UnrealNetwork.h"

UPhysicsComponent::UPhysicsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->Freezable = true;
    this->RootPrimitiveComponent = NULL;
    this->GravityComponent = NULL;
    this->m_physicsFlags = 7;
    this->lastFreezeCheckTime = 0.00f;
    this->IsFrozen = false;
}

void UPhysicsComponent::UpdateNonFrozenTransform() {
}

void UPhysicsComponent::SetTraceEnabled(bool Enabled) {
}

void UPhysicsComponent::SetPhysicsEnabled(bool Enabled) {
}

void UPhysicsComponent::SetCollisionEnabled(bool Enabled) {
}

void UPhysicsComponent::OnRep_PhysicsState() {
}

UPhysicsComponent* UPhysicsComponent::GetActorPhysicsComponent(AActor* Actor) {
    return NULL;
}

void UPhysicsComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPhysicsComponent, m_physicsFlags);
    DOREPLIFETIME(UPhysicsComponent, IsFrozen);
}


