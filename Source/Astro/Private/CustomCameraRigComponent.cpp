#include "CustomCameraRigComponent.h"

UCustomCameraRigComponent::UCustomCameraRigComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BehaviorContextClass = NULL;
    this->ActiveRig = NULL;
    this->ContextInstance = NULL;
}

void UCustomCameraRigComponent::SetMode(FName Mode, const FViewTargetTransitionParams& Params) {
}

UCustomCameraRigComponent* UCustomCameraRigComponent::ActorCustomCameraRig(AActor* Actor) {
    return NULL;
}


