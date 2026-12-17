#include "TerrainPlatformComponent.h"
#include "Net/UnrealNetwork.h"

UTerrainPlatformComponent::UTerrainPlatformComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->Radius = 400.00f;
    this->Intensity = 1.00f;
    this->Enabled = true;
    this->m_planet = NULL;
}

void UTerrainPlatformComponent::OwnerDestroyed(AActor* DestroyedActor) {
}

void UTerrainPlatformComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTerrainPlatformComponent, Enabled);
}


