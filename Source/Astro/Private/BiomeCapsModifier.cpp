#include "BiomeCapsModifier.h"

UBiomeCapsModifier::UBiomeCapsModifier(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CapRatio = 0.20f;
    this->CapTransition = 10000.00f;
    this->Flip = false;
}


