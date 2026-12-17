#include "HeightDistributionModifier.h"

UHeightDistributionModifier::UHeightDistributionModifier(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Density = 0.05f;
    this->Width = 2000.00f;
    this->Height = 2000.00f;
    this->Depth = 2000.00f;
    this->FlattenIntensity = 0.00f;
    this->Plateau = 1.00f;
    this->SmoothMap = true;
    this->MapHeight = 2000.00f;
    this->MapPlateauUpper = 1.00f;
    this->MapPlateauLower = 0.00f;
    this->HeightMap = NULL;
    this->Version = 0;
    this->HeightMapWidth = 0;
    this->HeightMapHeight = 0;
}


