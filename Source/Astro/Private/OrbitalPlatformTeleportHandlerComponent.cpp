#include "OrbitalPlatformTeleportHandlerComponent.h"
#include "Net/UnrealNetwork.h"

UOrbitalPlatformTeleportHandlerComponent::UOrbitalPlatformTeleportHandlerComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->PortalDuration = 1.50f;
    this->TestRangeForSafety = 400.00f;
}

void UOrbitalPlatformTeleportHandlerComponent::Server_OnPlayerPawnTeleported_Implementation(const FVector& inNewLocation) {
}

void UOrbitalPlatformTeleportHandlerComponent::OnAsyncMapLoadStarted(const FURL& URL) {
}

void UOrbitalPlatformTeleportHandlerComponent::OnActorOutOfBounds(UPrimitiveComponent* inOverlappedComponent, AActor* inOtherActor, UPrimitiveComponent* inOtherComp, int32 inOtherBodyIndex) {
}

void UOrbitalPlatformTeleportHandlerComponent::Multicast_OnActorTeleported_Implementation(const FVector& inNewLocation) {
}

void UOrbitalPlatformTeleportHandlerComponent::AuthorityOnMotionStateChangedExtendedInfo(APhysicalItem* inItem, const EPhysicalItemMotionState inMotionState) {
}

void UOrbitalPlatformTeleportHandlerComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UOrbitalPlatformTeleportHandlerComponent, ActorsPendingDrop);
}


