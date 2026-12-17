#include "AstroCharacter.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

AAstroCharacter::AAstroCharacter(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->BaseLocation = NULL;
    this->FallDampening = 0.50f;
    this->CurrentSpeed = 0.00f;
    this->Driving = false;
    this->Dying = false;
    this->Gesturing = false;
    this->Sprinting = false;
    this->Walking = false;
    this->DrivingActor = NULL;
    this->AttachOwner = NULL;
    this->Jumped = false;
    this->JumpInputReceived = false;
    this->HoldingItem = false;
    this->HoldingIndicatorMesh = NULL;
    this->HoldingIndicatorMaterial = NULL;
    this->HoldingIndicatorDirMesh = NULL;
    this->HoldingIndicatorDirMaterial = NULL;
    this->HoldingIndicatorMeshComponent = NULL;
    this->HoldingIndicatorDirMeshComponent = NULL;
    this->HeldItem = NULL;
    this->grabAnimSpeed = 1.50f;
    this->Focusing = false;
    this->FocusingRotation = false;
    this->HoldingTool = false;
    this->BackpackRaised = false;
    this->WindForce = 0.00f;
    this->AccentMaterialIndex = 255;
    this->SuitIndex = 255;
    this->LastGestureTime = 0.00f;
    this->AstroMovementComponent = NULL;
    this->CapsuleComponent = NULL;
    this->MeshComponent = NULL;
    this->ReplicatedMovementMode = 0;
}

void AAstroCharacter::UpdateSuitIndex() {
}

void AAstroCharacter::UpdatePlayerIndex() {
}

void AAstroCharacter::UpdateHeldItem_Implementation() {
}




void AAstroCharacter::SetSuitIndex(uint8 Index) {
}


void AAstroCharacter::SetPlayerIndex(uint8 Index) {
}




void AAstroCharacter::PointItem(TSubclassOf<UItemType> ItemType, TSubclassOf<UControlSymbol> PingSymbol, const FVector& Location, const FVector& Normal) {
}

void AAstroCharacter::PlayDamageSound_Implementation() {
}



void AAstroCharacter::MulticastPointItem_Implementation(TSubclassOf<UItemType> ItemType, TSubclassOf<UControlSymbol> PingSymbol, const FVector_NetQuantize& Location, const FVector_NetQuantizeNormal& Normal) {
}

APlayController* AAstroCharacter::GetPlayController() {
    return NULL;
}

FString AAstroCharacter::GetOnlinePlayerName() {
    return TEXT("");
}


void AAstroCharacter::Focus(const FVector& Location, bool rotationOnly) {
}

void AAstroCharacter::EndFocus() {
}



bool AAstroCharacter::CanRotateCharacter_Implementation() {
    return false;
}




void AAstroCharacter::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AAstroCharacter, CurrentSpeed);
    DOREPLIFETIME(AAstroCharacter, CurrentVelocity);
    DOREPLIFETIME(AAstroCharacter, Jumped);
    DOREPLIFETIME(AAstroCharacter, HeldItem);
    DOREPLIFETIME(AAstroCharacter, AccentMaterialIndex);
    DOREPLIFETIME(AAstroCharacter, SuitIndex);
    DOREPLIFETIME(AAstroCharacter, ReplicatedVelocity);
    DOREPLIFETIME(AAstroCharacter, ReplicatedMovementMode);
}


