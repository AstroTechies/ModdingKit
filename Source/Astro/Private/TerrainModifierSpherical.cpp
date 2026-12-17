#include "TerrainModifierSpherical.h"

UTerrainModifierSpherical::UTerrainModifierSpherical(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Radius = 1000.00f;
    this->Rim = 0.90f;
    this->RimIntensity = 0.10f;
    this->CraterIntensity = 0.20f;
}


