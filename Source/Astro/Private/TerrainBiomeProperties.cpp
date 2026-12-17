#include "TerrainBiomeProperties.h"

UTerrainBiomeProperties::UTerrainBiomeProperties(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ColorPaletteIndex = 0;
    this->PaletteInstance = NULL;
    this->AmbientWind = 0.05f;
}


