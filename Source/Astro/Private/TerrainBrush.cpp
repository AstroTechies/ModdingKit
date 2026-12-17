#include "TerrainBrush.h"

ATerrainBrush::ATerrainBrush(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BrushIndicatorScale = 0.01f;
    this->BrushIndicatorIntensity = 0.00f;
    this->BrushIndicatorUsing = 0.00f;
    this->bBrushIndicatorCanUse = false;
    this->TargetComponent = NULL;
    this->PlayerAccentIndex = 0;
    this->GaugePercent = 0.00f;
    this->GaugeCapacity = 0.00f;
    this->LowSedimentThreshold = 0.00f;
}




