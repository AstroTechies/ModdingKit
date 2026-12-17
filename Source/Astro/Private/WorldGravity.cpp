#include "WorldGravity.h"
#include "Net/UnrealNetwork.h"

UWorldGravity::UWorldGravity(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Multiplier = 1.00f;
    this->Enable = true;
    this->DisableIfNoTerrain = true;
}

void UWorldGravity::OnComponentSleep(UPrimitiveComponent* SleepingComponent, FName BoneName) {
}

void UWorldGravity::OnComponentAwake(UPrimitiveComponent* WakingComponent, FName BoneName) {
}

void UWorldGravity::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UWorldGravity, Multiplier);
    DOREPLIFETIME(UWorldGravity, Enable);
}


