#include "SolarBody.h"
#include "Net/UnrealNetwork.h"

ASolarBody::ASolarBody(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
//    this->bSaveGameRelevant = true;
    this->bAlwaysRelevant = true;
    this->IconMesh = NULL;
    this->WorldSize = 100000.00f;
    this->Gravity = 6.50f;
    this->GravityRadius = 0.00f;
    this->OrbitalMass = 1.00f;
    this->DayLength = 420.00f;
    this->FreezeOrbit = false;
    this->OrbitingBody = NULL;
    this->OrbitDistance = 0.00f;
    this->LastCalculatedNormalizedDayTime = 0.00f;
    this->DayTimeBias = 0.00f;
    this->LastSetOrbitAxisRotation = 0.00f;
}

void ASolarBody::SetOrbitAxisRotation(float rads) {
}

void ASolarBody::SetNormalizedDayTime(float dayTime) {
}

void ASolarBody::SetDayLength(float newDayLength) {
}

void ASolarBody::SetBodyTransform(FTransform Transform) {
}

void ASolarBody::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

void ASolarBody::OnRep_DayLength(float oldDayLength) {
}

USceneComponent* ASolarBody::GetProxyComponent() {
    return NULL;
}

FVector ASolarBody::GetProxyCenter() const {
    return FVector{};
}

float ASolarBody::GetNormalizedDayTime() const {
    return 0.0f;
}

float ASolarBody::GetLastOrbitAxisRotation() const {
    return 0.0f;
}

USceneComponent* ASolarBody::GetCenterComponent() {
    return NULL;
}

FVector ASolarBody::GetCenter() const {
    return FVector{};
}

FTransform ASolarBody::GetBodyTransform() {
    return FTransform{};
}

void ASolarBody::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ASolarBody, Gravity);
    DOREPLIFETIME(ASolarBody, DayLength);
    DOREPLIFETIME(ASolarBody, OrbitAxis);
    DOREPLIFETIME(ASolarBody, DayTimeBias);
}


