#include "DayNight.h"
#include "Components/SkyLightComponent.h"
#include "Net/UnrealNetwork.h"

ADayNight::ADayNight(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
//    this->bSaveGameRelevant = true;
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
//    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
//    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->SkyLight = CreateDefaultSubobject<USkyLightComponent>(TEXT("Sky Light"));
    this->SkyIntensity = 1.00f;
    this->AmbientIntensity = 0.50f;
    this->SunIntensity = 4.00f;
    this->SolarSystemSpeed = 1.00f;
    this->SkyVisibility = 1.00f;
    this->ServerCorrectionTime = 1.00f;
    this->ServerTimeStamp = 0.00f;
    this->TargetSkyVisibility = 1.00f;
}

void ADayNight::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

void ADayNight::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADayNight, ServerTimeStamp);
}


