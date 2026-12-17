#include "ConduitComponent.h"
#include "Net/UnrealNetwork.h"

UConduitComponent::UConduitComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->ConduitClass = NULL;
    this->ConduitBreakable = false;
    this->RingTargeter = NULL;
    this->CurrentConduit = NULL;
    this->ConduitCount = 0;
}

void UConduitComponent::OnRep_Conduits() {
}

void UConduitComponent::OnConduitDestroy(AConduitActor* Conduit) {
}

void UConduitComponent::OnConduitBuilding() {
}

void UConduitComponent::OnConduitBuild() {
}

void UConduitComponent::DestroyCurrentConduit() {
}

void UConduitComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UConduitComponent, CurrentConduit);
    DOREPLIFETIME(UConduitComponent, BuiltConduits);
}


