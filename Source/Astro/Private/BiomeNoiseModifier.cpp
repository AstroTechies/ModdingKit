#include "BiomeNoiseModifier.h"

UBiomeNoiseModifier::UBiomeNoiseModifier(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->NoiseScale = 100000.00f;
    this->NoiseRatio = 0.50f;
    this->NoiseTransition = 10000.00f;
}


