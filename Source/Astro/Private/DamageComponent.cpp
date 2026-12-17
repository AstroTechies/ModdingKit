#include "DamageComponent.h"

UDamageComponent::UDamageComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UDamageComponent::Kill() {
}

void UDamageComponent::DealDamage(float Amount) {
}

UDamageComponent* UDamageComponent::ActorDamageComponent(AActor* Actor) {
    return NULL;
}


