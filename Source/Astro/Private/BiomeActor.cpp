#include "BiomeActor.h"
#include "AdditiveModifier.h"

ABiomeActor::ABiomeActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<UAdditiveModifier>(TEXT("AdditiveModifier"));
}


