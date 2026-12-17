#include "TerrainShapeComponent.h"
#include "Net/UnrealNetwork.h"

UTerrainShapeComponent::UTerrainShapeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->Radius = 400.00f;
    this->Height = 1000.00f;
    this->Intensity = 1.00f;
    this->AddType = NULL;
    this->Enabled = true;
    this->m_planet = NULL;
}

void UTerrainShapeComponent::OwnerDestroyed(AActor* DestroyedActor) {
}

void UTerrainShapeComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UTerrainShapeComponent, Enabled);
}


