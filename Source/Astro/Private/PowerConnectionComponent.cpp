#include "PowerConnectionComponent.h"

UPowerConnectionComponent::UPowerConnectionComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
}

void UPowerConnectionComponent::OnSelfDestroyed(AActor* Actor) {
}

void UPowerConnectionComponent::MakeSlotConnectionBidirectional(FSlotReference From, FSlotReference To) {
}

void UPowerConnectionComponent::MakeSlotConnection(FSlotReference From, FSlotReference To, bool Incoming) {
}

void UPowerConnectionComponent::MakeActorConnectionBidirectional(AActor* From, AActor* To) {
}

void UPowerConnectionComponent::Disconnect() {
}


