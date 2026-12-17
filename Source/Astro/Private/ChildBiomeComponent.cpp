#include "ChildBiomeComponent.h"

UChildBiomeComponent::UChildBiomeComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ChildBiomeClass = NULL;
    this->Enabled = true;
}

ABiomeActor* UChildBiomeComponent::GetChildBiome() {
    return NULL;
}


