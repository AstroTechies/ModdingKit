#include "PowerComponent.h"
#include "Net/UnrealNetwork.h"

UPowerComponent::UPowerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NetPowerOutput = 0.00f;
    this->bIsGenerator = false;
    this->ShouldReplicate = false;
    this->SelfDischargeOnly = false;
    this->PowerTier = 0;
    this->Enabled = true;
    this->QueryPower = false;
    this->StorageCapacity = 0.00f;
    this->DischargeRate = 0.00f;
    this->ChargeRate = 0.00f;
    this->CurrentCharge = 0.00f;
    this->CurrentChargeRate = 0.00f;
    this->NetActualLoad = 0.00f;
    this->CurrentAvailablePower = 0.00f;
    this->CurrentMaximumLoad = 0.00f;
    this->DiscreteDelta = 0.00f;
    this->UIComponent = NULL;
//    this->WhilePowered = NULL;
//    this->WhileCharging = NULL;
//    this->WhileDischarging = NULL;
//    this->WhileFullCharge = NULL;
//    this->WhileEmptyCharge = NULL;
//    this->WhileSupplied = NULL;
}

void UPowerComponent::SetSuppliedVisibility(USceneComponent* Component) {
}

void UPowerComponent::PingIndicator(bool Discharging) {
}

bool UPowerComponent::IsSupplied() const {
    return false;
}

bool UPowerComponent::IsPowered() const {
    return false;
}

bool UPowerComponent::IsFullySupplied() const {
    return false;
}

bool UPowerComponent::IsFullyPowered() const {
    return false;
}

bool UPowerComponent::IsFullyCharged() const {
    return false;
}

void UPowerComponent::DrainBattery(float Speed) {
}

bool UPowerComponent::CanPowerFor(float Amount) const {
    return false;
}

bool UPowerComponent::CanPower() const {
    return false;
}

float UPowerComponent::AddCharge(float Charge) {
    return 0.0f;
}

UPowerComponent* UPowerComponent::ActorPowerComponent(AActor* Actor) {
    return NULL;
}

void UPowerComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPowerComponent, ReplicatedState);
}


