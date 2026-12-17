#include "PlayContext.h"

UPlayContext::UPlayContext() {
    this->SpeakerControl = NULL;
    this->Sun = NULL;
    this->DayNight = NULL;
    this->ClickActor = NULL;
    this->UIHover = false;
    this->FreePower = false;
}

ASolarBody* UPlayContext::GetSolarBody(AActor* Actor, bool BoundsCheck) {
    return NULL;
}

TArray<AAstroPlanet*> UPlayContext::GetPlanets() {
    return TArray<AAstroPlanet*>();
}

AAstroPlanet* UPlayContext::GetPlanetByLocation(FVector Position, bool BoundsCheck, bool locationIsSolar) {
    return NULL;
}

AAstroPlanet* UPlayContext::GetPlanet(AActor* Actor, bool BoundsCheck) {
    return NULL;
}

FVector UPlayContext::GetGravity(FVector Position) {
    return FVector{};
}

APlayController* UPlayContext::GetClickController() {
    return NULL;
}


