#include "MegaPrinterDrone.h"
#include "DamageComponent.h"

AMegaPrinterDrone::AMegaPrinterDrone(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ThrusterParticlesScalePower = 1.75f;
    this->ThrustersAudioRTPCScalar = 100.00f;
    this->DamageComponent = CreateDefaultSubobject<UDamageComponent>(TEXT("Damage"));
    this->bThrustersActive = false;
}

void AMegaPrinterDrone::StopThrustersSFX_Implementation() {
}

void AMegaPrinterDrone::StartThrustersSFX_Implementation() {
}




void AMegaPrinterDrone::ScaleThrustersParticles_Implementation(const float Scale) {
}

void AMegaPrinterDrone::RegisterThrusterParticleSystems(const TArray<UParticleSystemComponent*>& newThrusters) {
}




void AMegaPrinterDrone::DeactivateThrustersParticles_Implementation() {
}

void AMegaPrinterDrone::ActivateThrustersParticles_Implementation() {
}


