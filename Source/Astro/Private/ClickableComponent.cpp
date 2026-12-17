#include "ClickableComponent.h"
#include "Net/UnrealNetwork.h"

UClickableComponent::UClickableComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->PositioningComponent = NULL;
    this->PrimaryIndicatorScale = 0.33f;
    this->PrimaryIndicatorMesh = NULL;
    this->PrimaryHoverHeight = 70.00f;
    this->SecondaryIndicatorScale = 0.33f;
    this->SecondaryIndicatorMesh = NULL;
    this->BackpackInteraction = false;
    this->ShowPrimaryIndicator = true;
    this->ShowPrimaryIcon = true;
    this->CaptureDeformTool = false;
    this->EncapsulateChildren = false;
    this->ReplaceChildren = false;
    this->AllowNonOwnerClicks = false;
    this->CaptureViewActor = true;
    this->UnencapsulateChildren = false;
    this->Unclickable = false;
    this->Unmovable = false;
    this->SecondaryInteractionTime = 0.33f;
}

USceneComponent* UClickableComponent::GetPositionComponent() const {
    return NULL;
}

USceneComponent* UClickableComponent::GetActorClickableOrRoot(AActor* Actor) {
    return NULL;
}

UClickableComponent* UClickableComponent::GetActorClickableOrDefault(AActor* Actor) {
    return NULL;
}

UClickableComponent* UClickableComponent::ActorClickable(AActor* Actor) {
    return NULL;
}

void UClickableComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UClickableComponent, UnencapsulateChildren);
}


