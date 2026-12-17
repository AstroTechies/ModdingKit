#include "ConduitActor.h"
#include "Net/UnrealNetwork.h"

AConduitActor::AConduitActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
//    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
//    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->TargetHeightOffset = 52.00f;
    this->TargetLength = 1000.00f;
    this->TargetStartLength = 100.00f;
    this->TakeRate = 0.50f;
    this->PlatformRadiusStart = 100.00f;
    this->PlatformRadiusTarget = 400.00f;
    this->ReadyTargetLength = 550.00f;
    this->UnreadyTime = 5.00f;
    this->ChassisActorClass = NULL;
    this->ReadyActorClass = NULL;
    this->ResourceType = NULL;
    this->Readied = false;
    this->Building = false;
    this->Built = false;
    this->ReadyActor = NULL;
    this->ChassisActor = NULL;
    this->ParentConduitComponent = NULL;
    this->TakenAmount = 0;
    this->Extension = 0.00f;
    this->PlatformRadius = 0.00f;
}

void AConduitActor::Unready() {
}

void AConduitActor::OnRep_PlatformRadius() {
}

void AConduitActor::OnConnectionDestroy(FSlotReference Slot, ASlotConnection* Connection) {
}

void AConduitActor::OnConnectionBuilding(FSlotReference Slot, ASlotConnection* Connection) {
}

void AConduitActor::OnConnectionBuild(FSlotReference Slot, ASlotConnection* Connection) {
}


void AConduitActor::OnActorClicked(AActor* TouchedActor, FKey ButtonPressed) {
}

void AConduitActor::MakeReady() {
}

void AConduitActor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AConduitActor, Built);
    DOREPLIFETIME(AConduitActor, PlatformRadius);
}


