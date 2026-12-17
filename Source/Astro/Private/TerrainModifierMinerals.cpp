#include "TerrainModifierMinerals.h"

UTerrainModifierMinerals::UTerrainModifierMinerals(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->VeinDensity = 1.00f;
    this->MineralSeparation = 20.00f;
    this->MineralsInVein = 20;
}


