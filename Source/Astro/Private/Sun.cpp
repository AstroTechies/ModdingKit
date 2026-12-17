#include "Sun.h"
#include "Components/DirectionalLightComponent.h"
#include "Components/SceneComponent.h"

ASun::ASun(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->SunLight = CreateDefaultSubobject<UDirectionalLightComponent>(TEXT("Sun Light"));
    this->SunLight->SetupAttachment(RootComponent);
}


