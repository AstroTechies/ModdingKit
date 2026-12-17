#include "GlobalHeightModifier.h"

UGlobalHeightModifier::UGlobalHeightModifier(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->Thickness = 2000.00f;
    this->HeightOffset = 0.00f;
    this->HeightMapScale = 100000.00f;
    this->MapPlateauUpper = 1.00f;
    this->MapPlateauLower = 0.00f;
    this->MapHeight = 2000.00f;
    this->HeightMap = NULL;
    this->HeightMapHeight = 0;
    this->HeightMapWidth = 0;
}


