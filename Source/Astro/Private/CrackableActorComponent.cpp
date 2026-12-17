#include "CrackableActorComponent.h"

UCrackableActorComponent::UCrackableActorComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CrackingSpeed = 10.00f;
    this->Method = ECrackableActorMethod::Hover;
    this->bEncapsulateClicksWhenClosed = true;
    this->bCracked = false;
    this->bWasReplicated = false;
    this->ScreenScaleRatio = 0.00f;
    this->HoverHeight = 250.00f;
    this->HideThreshold = 0.03f;
    this->PivotAngle = 3.14f;
}

void UCrackableActorComponent::SetCracked(bool Cracked) {
}

void UCrackableActorComponent::OnClickUnhandled() {
}

void UCrackableActorComponent::OnActorClicked(AActor* Actor, FKey Key) {
}

bool UCrackableActorComponent::GetCracked() const {
    return false;
}


