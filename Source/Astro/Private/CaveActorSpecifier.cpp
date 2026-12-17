#include "CaveActorSpecifier.h"

FCaveActorSpecifier::FCaveActorSpecifier() {
    this->ActorsList = NULL;
    this->MeanSeparation = 0.00f;
    this->Position = ECavePositionSpecifier::Ceiling;
    this->Spread = 0.00f;
    this->RequireUnderground = false;
    this->Orientation = ESurfaceOrientation::TerrainNormal;
}

