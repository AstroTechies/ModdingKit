#include "TerrainMaterial.h"

FTerrainMaterial::FTerrainMaterial() {
    this->Palette = ETerrainColorPalette::Custom;
    this->Material = NULL;
    this->SurfaceType = SurfaceType_Default;
    this->Density = 0.00f;
    this->MaterialInstance = NULL;
}

