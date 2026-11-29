#include "AstroRaisedMissionEvent.h"

FAstroRaisedMissionEvent::FAstroRaisedMissionEvent() {
    this->ObjectiveType = EAstroMissionObjectiveType::HarvestResource;
    this->Planet = EPlanetIdentifier::None;
    this->Count = 0.00f;
    this->TargetType = NULL;
    this->SecondaryTargetType = NULL;
}

