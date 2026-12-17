#include "PlanetStatics.h"

UPlanetStatics::UPlanetStatics() {
}

FVector UPlanetStatics::ToPlanet(AAstroPlanet* Planet, AActor* Actor) {
    return FVector{};
}

FVector UPlanetStatics::TargetVelocity(FVector Velocity, AActor* Actor, float Time) {
    return FVector{};
}

void UPlanetStatics::TargetFacingUp(FVector Up, AActor* Actor, float TorqueStrength) {
}

void UPlanetStatics::TargetBody(ASolarBody* Body, AActor* Actor, float AccelTime, float TimeToSurface, float MinVelocity, float MaxVelocity, float RotationTorque, float DistanceBuffer) {
}

void UPlanetStatics::SoftLanding(AAstroPlanet* Planet, AActor* Actor, float AccelTime, float TimeToSurface, float MinVelocity, float MaxVelocity, float RotationTorque, float DistanceBuffer) {
}

bool UPlanetStatics::PlanetTrace(AActor* Actor, FHitResult& OutHit) {
    return false;
}

AAstroPlanet* UPlanetStatics::GetClosestPlanet(AActor* Actor) {
    return NULL;
}

FVector UPlanetStatics::GetBodyGravityAtLocation(ASolarBody* Body, FVector Location) {
    return FVector{};
}

FVector UPlanetStatics::GetBodyGravity(ASolarBody* Body, AActor* Actor) {
    return FVector{};
}

FVector UPlanetStatics::FromPlanet(AAstroPlanet* Planet, AActor* Actor) {
    return FVector{};
}

bool UPlanetStatics::EscapedBodyByLocation(ASolarBody* Body, const FVector& Location, float Scale, float Distance, bool locationIsSolar) {
    return false;
}

bool UPlanetStatics::EscapedBody(ASolarBody* Body, AActor* Actor, float Scale, float Distance) {
    return false;
}


