#include "AstroCharacterMovementComponent.h"

UAstroCharacterMovementComponent::UAstroCharacterMovementComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->CharacterOwner = NULL;
    this->UpdatedComponent = NULL;
    this->Gravity = 9.81f;
    this->bEnableScopedMovementUpdates = true;
    this->bNetworkUpdateReceived = false;
    this->bNetworkMovementModeChanged = false;
    this->NetworkSimulatedSmoothLocationTime = 0.10f;
    this->NetworkSimulatedSmoothRotationTime = 0.03f;
    this->MinTimeBetweenTimeStampResets = 240.00f;
    this->bMovementInProgress = false;
    this->Mass = 7000.00f;
    this->RotationSpeed = 0.10f;
    this->SprintMultiplier = 1.60f;
    this->MaxAcceleration = 10000.00f;
    this->InitialPushForceFactor = 500.00f;
    this->PushForceFactor = 750000.00f;
    this->MaxSpeed = 800.00f;
    this->BrakingDecelerationWalking = 5.00f;
    this->GroundFriction = 1.00f;
    this->UpslopeSlowdownStartThreshold = 1.00f;
    this->MaxSpeedSliding = 2400.00f;
    this->SlideStartSpeedThreshold = 700.00f;
    this->SlideExitSpeedThreshold = 500.00f;
    this->BrakingDecelerationSliding = 1.50f;
    this->GroundFrictionSliding = 0.30f;
    this->SlideMaxHangTime = 1.00f;
    this->BrakingDecelerationFalling = 1.00f;
    this->AirFriction = 0.10f;
    this->EncumbranceFactor = 0.33f;
    this->ItemEncumbranceFactor = 0.70f;
    this->DownhillBias = 0.10f;
    this->JumpVerticalImpulse = 1000.00f;
    this->JumpBoostImpulse = 200.00f;
    this->CurrentMovementMode = AstroMovementMode::Walking;
    this->AirControlDampening = 0.20f;
    this->bHasAirControl = true;
    this->MinFallingDamageVelocity = 1650.00f;
    this->MaxFallingDamageVelocity = 2950.00f;
}

void UAstroCharacterMovementComponent::SetUpdatedComponent(UPrimitiveComponent* NewUpdatedComponent) {
}

void UAstroCharacterMovementComponent::ServerMoveOld_Implementation(float OldTimeStamp, FVector_NetQuantize10 OldInputAccel, uint8 OldMoveFlags) {
}
bool UAstroCharacterMovementComponent::ServerMoveOld_Validate(float OldTimeStamp, FVector_NetQuantize10 OldInputAccel, uint8 OldMoveFlags) {
    return true;
}

void UAstroCharacterMovementComponent::ServerMoveFocus_Implementation(float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, FVector_NetQuantize100 FocusLoc, uint8 CompressedMoveFlags, uint8 ClientMovementMode) {
}
bool UAstroCharacterMovementComponent::ServerMoveFocus_Validate(float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, FVector_NetQuantize100 FocusLoc, uint8 CompressedMoveFlags, uint8 ClientMovementMode) {
    return true;
}

void UAstroCharacterMovementComponent::ServerMoveDual_Implementation(float TimeStamp0, FVector_NetQuantize10 InAccel0, uint8 PendingFlags, uint32 View0, float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 NewFlags, uint16 ClientRoll, uint32 View, uint8 ClientMovementMode) {
}
bool UAstroCharacterMovementComponent::ServerMoveDual_Validate(float TimeStamp0, FVector_NetQuantize10 InAccel0, uint8 PendingFlags, uint32 View0, float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 NewFlags, uint16 ClientRoll, uint32 View, uint8 ClientMovementMode) {
    return true;
}

void UAstroCharacterMovementComponent::ServerMove_Implementation(float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 CompressedMoveFlags, uint16 ClientRoll, uint32 View, uint8 ClientMovementMode) {
}
bool UAstroCharacterMovementComponent::ServerMove_Validate(float Timestamp, FVector_NetQuantize10 InAccel, FVector_NetQuantize100 ClientLoc, uint8 CompressedMoveFlags, uint16 ClientRoll, uint32 View, uint8 ClientMovementMode) {
    return true;
}

AAstroCharacter* UAstroCharacterMovementComponent::GetCharacterOwner() const {
    return NULL;
}

FVector UAstroCharacterMovementComponent::ConsumeInputVector() {
    return FVector{};
}

void UAstroCharacterMovementComponent::ClientVeryShortAdjustPosition_Implementation(float Timestamp, FVector NewLoc, uint8 ServerMovementMode) {
}

void UAstroCharacterMovementComponent::ClientAdjustPosition_Implementation(float Timestamp, FVector NewLoc, FVector NewVel, uint8 ServerMovementMode) {
}

void UAstroCharacterMovementComponent::ClientAckGoodMove_Implementation(float Timestamp) {
}

void UAstroCharacterMovementComponent::AddInstantaneousVelocity(FVector velocityImpulse) {
}

void UAstroCharacterMovementComponent::AddImpulse(FVector impulse) {
}

void UAstroCharacterMovementComponent::AddForce(FVector Force) {
}

void UAstroCharacterMovementComponent::AddAcceleration(FVector NewAcceleration) {
}


