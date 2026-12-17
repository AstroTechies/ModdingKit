#include "OrbitalNavigationComponent.h"
#include "Net/UnrealNetwork.h"

UOrbitalNavigationComponent::UOrbitalNavigationComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->LaunchLength = 15.00f;
    this->OrbitSpeed = 0.10f;
    this->UseLaunchUpVector = true;
    this->OrbitDistance = 1.35f;
    this->EasePower = 5.00f;
    this->LerpPower = 0.50f;
    this->PhysicsDisabled = false;
    this->SelectedTarget = NULL;
    this->launchTime = 0.00f;
    this->PlanetSelection = false;
    this->shouldLaunchUpdate = false;
    this->SourceTime = 0.00f;
    this->TargetTime = 0.00f;
    this->CurrentTime = 0.00f;
    this->storage = NULL;
}

void UOrbitalNavigationComponent::SetPlanetSelection(bool Enable) {
}

void UOrbitalNavigationComponent::SetActiveLaunchLength(float newLaunchLength) {
}

void UOrbitalNavigationComponent::PerformLaunch(UObject* Target) {
}

void UOrbitalNavigationComponent::OnStorageAttachmentsChanged() {
}

void UOrbitalNavigationComponent::OnRep_ReplicatedData() {
}

void UOrbitalNavigationComponent::OnPlanetClick(AAstroPlanet* Planet) {
}

void UOrbitalNavigationComponent::OnLandClick(AActor* Actor) {
}

bool UOrbitalNavigationComponent::LocalPlayerOnBoard() {
    return false;
}

ASolarBody* UOrbitalNavigationComponent::GetTargetOrbitingBody() {
    return NULL;
}

float UOrbitalNavigationComponent::GetLaunchTime() {
    return 0.0f;
}

bool UOrbitalNavigationComponent::GetLaunched() {
    return false;
}

bool UOrbitalNavigationComponent::GetLanding() {
    return false;
}

bool UOrbitalNavigationComponent::GetLanded() {
    return false;
}

FVector UOrbitalNavigationComponent::GetCameraUpVector() {
    return FVector{};
}

UOrbitalNavigationComponent* UOrbitalNavigationComponent::ActorOrbitalNavigationComponent(AActor* Actor) {
    return NULL;
}

void UOrbitalNavigationComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UOrbitalNavigationComponent, ReplicatedData);
}


