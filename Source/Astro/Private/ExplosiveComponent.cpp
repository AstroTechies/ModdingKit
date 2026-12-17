#include "ExplosiveComponent.h"

UExplosiveComponent::UExplosiveComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Power = 0.00f;
    this->CombineExplosionsRadiusRatio = 0.50f;
    this->ExplosionRadiusCraterScale = 0.50f;
    this->PowerToRadiusScale = 1600.00f;
    this->DamageTypeClass = NULL;
    this->IsEnabled = true;
    this->EffectsConfig = NULL;
    this->attachedActor = NULL;
    this->CombinedPower = 0.00f;
    this->CombinedRadius = 0.00f;
}

void UExplosiveComponent::SetDetonationTimer(float DeltaTime) {
}

void UExplosiveComponent::SetAttachedActor(AActor* NewAttachedActor) {
}

bool UExplosiveComponent::ExplosiveDestroyActor(AActor* ToDestroy) {
    return false;
}

void UExplosiveComponent::DoExplosionDeformation(const FVector Location, float Radius) {
}

void UExplosiveComponent::DoBlastDamage(const FVector Location, float Radius, float Intensity) {
}

void UExplosiveComponent::Detonate() {
}

void UExplosiveComponent::DamageActor(AActor* Actor, const FVector Direction, float Intensity) {
}

bool UExplosiveComponent::CombineExplosions() {
    return false;
}


