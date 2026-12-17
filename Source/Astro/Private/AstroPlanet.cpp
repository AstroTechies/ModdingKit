#include "AstroPlanet.h"
#include "Components/ChildActorComponent.h"
#include "Components/SceneComponent.h"
#include "Components/StaticMeshComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

AAstroPlanet::AAstroPlanet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
//    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
//    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->AutoReceiveInput = EAutoReceiveInput::Player0;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->OrbitingBodyName = TEXT("Sun");
    this->Seed = 343;
    this->VerticalZLandingZone = false;
    this->Enable = true;
    this->Difficulty = 0;
    this->Cutaway = false;
    this->CenterOrigin = false;
    this->MinDepth = 1;
    this->RandomizeSeedForBuild = true;
    this->RandomizeSeedForPIE = false;
    this->LodMultiplier = 1.60f;
    this->VoxelSize = 150.00f;
    this->FogFalloff = 100000.00f;
    this->FogPower = 1.00f;
    this->FogAtmosphereHeight = 5000.00f;
    this->FogAtmosphereThickness = 10000.00f;
    this->FogUndergroundThickness = 2.50f;
    this->FogMaxOpacity = 0.10f;
    this->FogSunHaloIntensity = 2.00f;
    this->FogSunHaloPower = 5.00f;
    this->FogColorOffset = -0.50f;
    this->WindNoiseScale = 10000.00f;
    this->WindNoiseMovement = 100.00f;
    this->AmbientWind = 0.25f;
    this->FogMaterialDynamic = NULL;
    this->FogMaterialParameterCollection = NULL;
    this->GlobalContext = NULL;
    this->IsLocallyVisible = true;
    this->DecoratorStreamer = NULL;
    this->CenterComponent = NULL;
    this->OffsetComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Offset Component"));
    this->TerrainInterface = NULL;
    this->FogMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("FogActor"));
    this->ProxyComponent = CreateDefaultSubobject<UChildActorComponent>(TEXT("Proxy Component"));
    this->ProxyMeshComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Proxy Mesh Component"));
    this->SunActor = NULL;
    this->DayNightActor = NULL;
    this->FogMesh->SetupAttachment(RootComponent);
    this->OffsetComponent->SetupAttachment(RootComponent);
    this->ProxyComponent->SetupAttachment(RootComponent);
    this->ProxyMeshComponent->SetupAttachment(ProxyComponent);
}

void AAstroPlanet::SetStaticItemType(TSubclassOf<UItemType> Type) {
}

void AAstroPlanet::SetStaticDeformation(const FDeformationParams& Params) {
}

void AAstroPlanet::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

FLinearColor AAstroPlanet::SampleFog(const FVector& Origin, const FVector& Ray) {
    return FLinearColor{};
}

void AAstroPlanet::OnRep_CustomColors() {
}

bool AAstroPlanet::LocationInAtmosphere(const FVector& Location) {
    return false;
}

FVector AAstroPlanet::GetWindDirectionAt(const FVector& Location, float& Intensity) const {
    return FVector{};
}

FVector AAstroPlanet::GetTerrainNormal(const FVector& Location) {
    return FVector{};
}

FTerrainMaterial AAstroPlanet::GetTerrainMaterial(const FVector& Location) {
    return FTerrainMaterial{};
}

float AAstroPlanet::GetTerrainDensity(const FVector& Location) {
    return 0.0f;
}

USceneComponent* AAstroPlanet::GetTerrainBlock(const FVector& Location) {
    return NULL;
}

FTerrainMaterial AAstroPlanet::GetStaticTerrainMaterial() {
    return FTerrainMaterial{};
}

TSubclassOf<UItemType> AAstroPlanet::GetStaticItemType() {
    return NULL;
}

float AAstroPlanet::GetStaticItemMultiplier() {
    return 0.0f;
}

FDeformationParams AAstroPlanet::GetStaticDeformation() {
    return FDeformationParams{};
}

float AAstroPlanet::GetRadius() {
    return 0.0f;
}

APlanetProxyActor* AAstroPlanet::GetProxy() {
    return NULL;
}

FTransform AAstroPlanet::GetPlanetTransform() {
    return FTransform{};
}

FTransform AAstroPlanet::GetPlanetToProxyTransform() {
    return FTransform{};
}

FVector AAstroPlanet::GetNorthVector() {
    return FVector{};
}

void AAstroPlanet::GetHazardArray(const FVector& Location, TArray<UBiomeHazards*>& Biomes, TArray<float>& Weights) {
}

ADayNight* AAstroPlanet::GetDayNightActor() const {
    return NULL;
}

void AAstroPlanet::GetBiomeArray(const FVector& Location, TArray<UTerrainBiomeProperties*>& Biomes, TArray<float>& Weights) {
}

void AAstroPlanet::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AAstroPlanet, CustomColors);
}


