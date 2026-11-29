#include "PlanetStatics.h"

UPlanetStatics::UPlanetStatics() {
}

FVector UPlanetStatics::ToPlanet(const AAstroPlanet* Planet, const AActor* Actor) {
    return FVector{};
}

FVector UPlanetStatics::TargetVelocity(FVector Velocity, AActor* Actor, float Time) {
    return FVector{};
}

void UPlanetStatics::TargetFacingUp(FVector Up, AActor* Actor, float TorqueStrength) {
}

void UPlanetStatics::TargetBody(ASolarBody* Body, AActor* Actor, float AccelTime, float TimeToSurface, float MinVelocity, float MaxVelocity, float RotationTorque, float DistanceBuffer) {
}

FVector UPlanetStatics::SunDirectionRelativeToSolarBody(const UObject* WorldContextObject, const ASolarBody* centerBody, const FVector& WorldPosition) {
    return FVector{};
}

FVector UPlanetStatics::SunDirection(const UObject* WorldContextObject, const FVector& WorldPosition) {
    return FVector{};
}

void UPlanetStatics::SoftLanding(AAstroPlanet* Planet, AActor* Actor, float AccelTime, float TimeToSurface, float MinVelocity, float MaxVelocity, float RotationTorque, float DistanceBuffer) {
}

FVector UPlanetStatics::PlanetUpComponent(const USceneComponent* Component) {
    return FVector{};
}

FVector UPlanetStatics::PlanetUp(const UObject* WorldContextObject, const FVector& WorldPosition) {
    return FVector{};
}

bool UPlanetStatics::PlanetTrace(const AActor* Actor, FHitResult& OutHit) {
    return false;
}

bool UPlanetStatics::IsTerrainReadyAtLocation(const UObject* WorldContextObject, const FVector& Location, const bool waitForPlacements) {
    return false;
}

bool UPlanetStatics::IsTerrainPhysicsAvailableForActor(const AActor* Actor, uint8 MaxAllowedLOD, bool exemptForNoManifold) {
    return false;
}

FVector UPlanetStatics::GravityUp(const AActor* Actor) {
    return FVector{};
}

ASun* UPlanetStatics::GetSun(const UObject* WorldContextObject) {
    return NULL;
}

ESolarBodyIdentifier UPlanetStatics::GetSolarBodyIdentifier(const AActor* Actor) {
    return ESolarBodyIdentifier::None;
}

ASolarBody* UPlanetStatics::GetSolarBodyByLocation(const UObject* WorldContextObject, FVector Location, bool bDoBoundsCheck, bool bVisitableByPlayerOnly) {
    return NULL;
}

ASolarBody* UPlanetStatics::GetSolarBody(const AActor* Actor, bool bBoundsCheck) {
    return NULL;
}

TArray<ASolarBody*> UPlanetStatics::GetSolarBodies(const UObject* WorldContextObject) {
    return TArray<ASolarBody*>();
}

TArray<AAstroPlanet*> UPlanetStatics::GetPlanets(const UObject* WorldContextObject) {
    return TArray<AAstroPlanet*>();
}

EPlanetIdentifier UPlanetStatics::GetPlanetIdentifier(const AActor* Actor) {
    return EPlanetIdentifier::None;
}

AAstroPlanet* UPlanetStatics::GetPlanetByLocation(const UObject* WorldContextObject, FVector Position, bool boundsCheck, bool locationIsSolar) {
    return NULL;
}

AAstroPlanet* UPlanetStatics::GetPlanetByID(const UObject* WorldContextObject, EPlanetIdentifier ID) {
    return NULL;
}

AAstroPlanet* UPlanetStatics::GetPlanet(const AActor* Actor, bool bBoundsCheck) {
    return NULL;
}

EPlanetIdentifier UPlanetStatics::GetOrbitalPlatformAndPlanetIdentifier(const AActor* Actor) {
    return EPlanetIdentifier::None;
}

AOrbitalPlatform* UPlanetStatics::GetOrbitalPlatform(const UObject* WorldContextObject) {
    return NULL;
}

AMiniPlanet* UPlanetStatics::GetMiniPlanet(const UObject* WorldContextObject) {
    return NULL;
}

AGateStation* UPlanetStatics::GetGateStation(const UObject* WorldContextObject) {
    return NULL;
}

AAstroPlanet* UPlanetStatics::GetClosestPlanet(const AActor* Actor) {
    return NULL;
}

FVector UPlanetStatics::GetBodyGravityAtLocation(ASolarBody* Body, FVector Location) {
    return FVector{};
}

FVector UPlanetStatics::GetBodyGravity(ASolarBody* Body, AActor* Actor) {
    return FVector{};
}

void UPlanetStatics::GeneratePlanetGravitySources(UObject* WorldContextObject) {
}

FVector UPlanetStatics::FromPlanet(const AAstroPlanet* Planet, const AActor* Actor) {
    return FVector{};
}

bool UPlanetStatics::EscapedBodyByLocation(const ASolarBody* Body, const FVector& Location, float Scale, float Distance, bool locationIsSolar) {
    return false;
}

bool UPlanetStatics::EscapedBody(const ASolarBody* Body, const AActor* Actor, float Scale, float Distance) {
    return false;
}

bool UPlanetStatics::AreAtmosphericResourcesEqual(const FAtmosphericResource& resourceA, const FAtmosphericResource& resourceB) {
    return false;
}


