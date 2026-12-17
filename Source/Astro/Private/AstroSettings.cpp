#include "AstroSettings.h"

AAstroSettings::AAstroSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bIsFlatland = false;
    this->bFreePower = false;
    this->bInteractionLogging = false;
    this->bSurvival = true;
    this->bTutorial = false;
    this->bStartAllRecipes = true;
    this->bLoadAutoSave = false;
    this->bTrailer = false;
    this->bRelease = false;
    this->bBalancePalettes = false;
    this->bAnalyticsEnabled = true;
    this->bDetailedTerrainLog = false;
}

AAstroSettings* AAstroSettings::GetAstroSettings(AActor* Actor) {
    return NULL;
}


