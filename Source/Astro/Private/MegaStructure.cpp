#include "MegaStructure.h"
#include "DamageComponent.h"
#include "Net/UnrealNetwork.h"

AMegaStructure::AMegaStructure(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bRegisterToManager = true;
    this->REP_MegastructureStage = 0;
    this->DamageComponent = CreateDefaultSubobject<UDamageComponent>(TEXT("Damage"));
    this->VendingMachineSpeed = 0.75f;
}

void AMegaStructure::OnTerrainGenerated() {
}

void AMegaStructure::OnRep_MegastructureStageChanged() const {
}

void AMegaStructure::HandlePostSpawn_Implementation() {
}

EMegastructureType AMegaStructure::GetMegastructureType() const {
    return EMegastructureType::None;
}

void AMegaStructure::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AMegaStructure, REP_MegastructureStage);
}


