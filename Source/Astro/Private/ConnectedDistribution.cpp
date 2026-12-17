#include "ConnectedDistribution.h"

UConnectedDistribution::UConnectedDistribution(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Count = 20;
    this->ActorSeparation = 1000.00f;
    this->TestActor = NULL;
    this->ActorOrientation = EWorldOrientation::PlanetUp;
    this->CaveIntensity = 0.50f;
    this->Incline = -0.05f;
    this->WalkVariation = 1.00f;
    this->FollowHeight = false;
}


