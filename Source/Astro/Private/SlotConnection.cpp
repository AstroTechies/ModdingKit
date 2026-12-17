#include "SlotConnection.h"
#include "Components/InstancedStaticMeshComponent.h"
#include "Components/SceneComponent.h"
#include "Net/UnrealNetwork.h"

ASlotConnection::ASlotConnection(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
//    this->bSaveGameRelevant = true;
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->Visible = true;
    this->TargetTetherLocation = false;
    this->Clickable = true;
    this->bIsAffectedByWind = false;
    this->BreakImmediate = false;
    this->CanConnectComponents = false;
    this->OverrideUnbreakable = false;
    this->AdjustDistance = 1.00f;
    this->BreakDistance = 1000.00f;
    this->ComponentBreakDistance = 0.00f;
    this->MinConnectionLength = 300.00f;
    this->UseSourceScale = true;
    this->StretchForce = 2000.00f;
    this->StretchDampening = 0.50f;
    this->Stretchy = true;
    this->GravityTension = 0.00f;
    this->CurveTension = 1.50f;
    this->SourceTense = true;
    this->TargetTense = true;
    this->TargetConnectorTense = true;
    this->CanAttachAny = false;
    this->IsIndicator = false;
    this->ConnectorMesh = NULL;
    this->Built = false;
    this->CurrentConnectionLength = 0.00f;
    this->ConnectionLength = 0.00f;
    this->SegmentLength = 200.00f;
    this->SegmentScale = 0.20f;
    this->Connector = NULL;
    this->HangingActor = NULL;
    this->SegmentComponent = CreateDefaultSubobject<UInstancedStaticMeshComponent>(TEXT("Segments"));
    this->Destroying = false;
    this->CableExtendSpeed = 0.00f;
    this->SourcePoint = NULL;
    this->TargetPoint = NULL;
    this->SegmentComponent->SetupAttachment(RootComponent);
}

void ASlotConnection::ServerUpdateClientMotion_Implementation(FSlotConnectionClientMotionData motionData) {
}
bool ASlotConnection::ServerUpdateClientMotion_Validate(FSlotConnectionClientMotionData motionData) {
    return true;
}

void ASlotConnection::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

void ASlotConnection::OnSelfDestroyed(AActor* Actor) {
}

void ASlotConnection::OnSelfClicked(AActor* Actor, FKey Key) {
}



void ASlotConnection::OnRep_SlotData() {
}

void ASlotConnection::OnHoverOtherSlot_Implementation(FSlotReference Slot) {
}

void ASlotConnection::OnDisconnected_Implementation() {
}

void ASlotConnection::OnConnected_Implementation() {
}

void ASlotConnection::MakeConnection(FSlotReference Slot) {
}

void ASlotConnection::MakeComponentConnection(UPrimitiveComponent* Component, const FVector& Location, const FVector& Normal) {
}

FSlotReference ASlotConnection::GetOtherSlot(FSlotReference Slot) const {
    return FSlotReference{};
}

FVector ASlotConnection::GetEndpointLocation(bool allowConnections) {
    return FVector{};
}

FVector ASlotConnection::GetCurveNormal(float Alpha, float Tensile) const {
    return FVector{};
}

FVector ASlotConnection::GetCurveLocation(float Alpha, float Tensile) const {
    return FVector{};
}

void ASlotConnection::DoDestroy() {
}

bool ASlotConnection::CanConnect(FSlotReference Slot) {
    return false;
}

void ASlotConnection::Break() {
}

void ASlotConnection::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ASlotConnection, Clickable);
    DOREPLIFETIME(ASlotConnection, GravityTension);
    DOREPLIFETIME(ASlotConnection, SourceTense);
    DOREPLIFETIME(ASlotConnection, TargetConnectorTense);
    DOREPLIFETIME(ASlotConnection, m_replicationData);
}


