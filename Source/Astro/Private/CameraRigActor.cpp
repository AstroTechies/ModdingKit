#include "CameraRigActor.h"
#include "Camera/CameraComponent.h"

ACameraRigActor::ACameraRigActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DefaultFieldOfView = 90.00f;
    this->DefaultAspectRatio = 1.33f;
    this->CollisionRadius = 10.00f;
    this->CollisionRecoveryInterpSpeed = 0.90f;
    this->UsePlanetUp = true;
    this->IgnoreMultitoolDistance = false;
    this->SpringFactor = 100.00f;
    this->DampingRatio = 1.00f;
    this->SubstepCount = 1.00f;
    this->bAdoptTransitionSourceView = true;
    this->bDistanceAutolock = false;
    this->bHorizontalAutolock = false;
    this->bVerticalAutolock = false;
    this->AutoTickDisable = true;
    this->OwningController = NULL;
    this->ViewTarget = NULL;
    this->ControlledCamera = CreateDefaultSubobject<UCameraComponent>(TEXT("RigCamera"));
    this->LastNearestPlanet = NULL;
}



FVector ACameraRigActor::GetViewTargetUp_Implementation(const AActor* Target) {
    return FVector{};
}

FVector ACameraRigActor::GetViewTargetLocation_Implementation(const AActor* Target) {
    return FVector{};
}

FMinimalViewInfo ACameraRigActor::GetViewInfo() {
    return FMinimalViewInfo{};
}

AActor* ACameraRigActor::GetTarget() {
    return NULL;
}


