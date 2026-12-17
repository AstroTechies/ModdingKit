#include "ProceduralStateComponent.h"
#include "Net/UnrealNetwork.h"

UProceduralStateComponent::UProceduralStateComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->bStateDirty = false;
    this->bUsefulLifeEnded = false;
    this->bRuntimeGenerated = true;
}

void UProceduralStateComponent::ApplyStateToOwner() {
}

void UProceduralStateComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UProceduralStateComponent, repState);
}


