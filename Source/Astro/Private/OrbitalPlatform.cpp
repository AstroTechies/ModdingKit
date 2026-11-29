#include "OrbitalPlatform.h"
#include "Components/BoxComponent.h"
#include "Components/SceneComponent.h"
#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "ClickableComponent.h"
#include "Net/UnrealNetwork.h"
#include "OrbitalPlatformTeleportHandlerComponent.h"
#include "Templates/SubclassOf.h"
#include "TooltipComponent.h"

AOrbitalPlatform::AOrbitalPlatform(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
//    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
//    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PlatformMesh"));
    this->bAllowsCreativeFlight = true;
    this->PlatformMesh = (UStaticMeshComponent*)RootComponent;
    this->ClickableComponent = CreateDefaultSubobject<UClickableComponent>(TEXT("clickable"));
    this->TooltipComponent = CreateDefaultSubobject<UTooltipComponent>(TEXT("ToolTip"));
    this->ClickCollisionSphere = CreateDefaultSubobject<USphereComponent>(TEXT("ClickCollisionSphere"));
    this->proxyMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("proxyMesh"));
    this->ProxyRoot = CreateDefaultSubobject<USceneComponent>(TEXT("ProxyRoot"));
    this->TeleportHandlerComponent = CreateDefaultSubobject<UOrbitalPlatformTeleportHandlerComponent>(TEXT("TeleportHandlerComponent"));
    this->BoundingBoxComponent = CreateDefaultSubobject<UBoxComponent>(TEXT("TeleportBoundingBox"));
    this->DropLocationComponent = CreateDefaultSubobject<USceneComponent>(TEXT("DropLocation"));
    this->ProxyMeshScale = 10.00f;
    this->OrbitalRadius = 30000.00f;
    this->OrbitalDistance = 300000.00f;
    this->REP_OrbitingPlanetIdentifier = EPlanetIdentifier::None;
    this->REP_Stage = 0;
    this->REP_MiniPlanetClass = NULL;
    this->MiniPlanetActorRef = NULL;
    this->PendingDeleteMiniPlanetRef = NULL;
    this->TrueFlatPlatformMaxChainLength = 4;
    this->REP_bCloudsEnabled = true;
    this->CustomGameManager = NULL;
    this->bHasCreativeFlightEnabled = false;
    this->BoundingBoxComponent->SetupAttachment(RootComponent);
    this->ClickCollisionSphere->SetupAttachment(proxyMesh);
    this->DropLocationComponent->SetupAttachment(RootComponent);
    this->ProxyRoot->SetupAttachment(RootComponent);
    this->proxyMesh->SetupAttachment(ProxyRoot);
}

void AOrbitalPlatform::SetVoxelsVisibility(bool bIsVisible, bool bForceUpdate) {
}

void AOrbitalPlatform::SetPlanetSelection(const bool bInEnable) {
}

void AOrbitalPlatform::SetMeshVisibility(bool bIsVisible) {
}


void AOrbitalPlatform::OnSolarBodyClick(ASolarBody* inSolarBody) {
}

void AOrbitalPlatform::OnRep_StageChanged() {
}

void AOrbitalPlatform::OnRep_OrbitingPlanetUpdated() {
}

void AOrbitalPlatform::OnRep_CloudsEnabledUpdated() {
}


void AOrbitalPlatform::OnClickedInSolarView(AActor* TouchedActor, FKey ButtonPressed) {
}

void AOrbitalPlatform::MulticastMiniPlanetUpdated_Implementation(TSubclassOf<AMiniPlanet> MiniPlanetClass) {
}

void AOrbitalPlatform::K2_MiniPlanetVFXOpened() {
}

void AOrbitalPlatform::K2_MiniPlanetVFXFullscreenFaded() {
}

void AOrbitalPlatform::K2_MiniPlanetVFXEnclosed() {
}

TArray<ATrueFlatPlatform*> AOrbitalPlatform::GetTrueFlatPlatfroms() const {
    return TArray<ATrueFlatPlatform*>();
}

int32 AOrbitalPlatform::GetTrueFlatPlatformMaxChainLength() const {
    return 0;
}

FVector AOrbitalPlatform::GetTerrainNormal(const FVector& Location) {
    return FVector{};
}

int32 AOrbitalPlatform::GetCurrentStage() const {
    return 0;
}

void AOrbitalPlatform::AuthorityToggleClouds() {
}

void AOrbitalPlatform::AuthoritySetMiniPlanetClass(TSubclassOf<AMiniPlanet> MiniPlanetClass) {
}

void AOrbitalPlatform::AuthoritySetCreativeFlightEnabled(const bool bInIsEnabled) {
}

void AOrbitalPlatform::AuthoritySetCloudsEnabled(bool bEnabled) {
}

bool AOrbitalPlatform::AuthorityRemoveTrueFlatPlatform(ATrueFlatPlatform* inTFP) {
    return false;
}

void AOrbitalPlatform::AuthorityMoveOrbitalPlatformToOtherPlanet(const EPlanetIdentifier inPlanetIdentifier) {
}

void AOrbitalPlatform::AuthorityIncrementStage() {
}

void AOrbitalPlatform::AuthorityAddTrueFlatPlatform(ATrueFlatPlatform* inTFP) {
}

void AOrbitalPlatform::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AOrbitalPlatform, REP_OrbitingPlanetIdentifier);
    DOREPLIFETIME(AOrbitalPlatform, REP_Stage);
    DOREPLIFETIME(AOrbitalPlatform, TrueFlatPlatforms);
    DOREPLIFETIME(AOrbitalPlatform, REP_bCloudsEnabled);
    DOREPLIFETIME(AOrbitalPlatform, bHasCreativeFlightEnabled);
}


