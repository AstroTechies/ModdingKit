#include "TerrainPhysicsComponent.h"
#include "Net/UnrealNetwork.h"

UTerrainPhysicsComponent::UTerrainPhysicsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CanUnbury = true;
    this->Buried = false;
}

void UTerrainPhysicsComponent::SetWorldPhysics() {
}

void UTerrainPhysicsComponent::SetPickupPhysics() {
}

void UTerrainPhysicsComponent::SetBuryPhysics() {
}

void UTerrainPhysicsComponent::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

void UTerrainPhysicsComponent::OnRep_Buried() {
}

bool UTerrainPhysicsComponent::IsTerrainBuried() {
    return false;
}

void UTerrainPhysicsComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTerrainPhysicsComponent, Buried);
}


