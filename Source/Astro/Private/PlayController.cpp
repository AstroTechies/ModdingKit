#include "PlayController.h"

APlayController::APlayController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAutoManageActiveCameraTarget = false;
    this->ClickEventKeys.AddDefaulted(1);
    this->RightHandState = EHandState::HS_Empty;
    this->GrabThreshold = 0.00f;
    this->SelectionOffset = 0.00f;
    this->LastRightHandAxis = 0.00f;
    this->QuickSelectionMade = false;
    this->MouseZoomTickSize = 0.00f;
    this->MouseZoomSpeed = 0.90f;
    this->bGeometricZoom = false;
    this->ToolActiveItem = NULL;
    this->CameraMode = ECameraMode::Follow;
    this->InteractingActor = NULL;
    this->CurrentTertiary = NULL;
    this->UsingGamepad = true;
    this->CurrentClickPrimary = true;
    this->PlanetSelection = false;
    this->HomeBody = NULL;
    this->LandSelection = false;
    this->IsVirtualCursorActive = false;
    this->ExamineClutchEngaged = false;
//    this->DisallowPlayerLightsActivation = NULL;
    this->VirtualCursor = NULL;
    this->FreeCamClass = NULL;
    this->FreeCamRig = NULL;
    this->IconRigClass = NULL;
    this->IconRig = NULL;
    this->ItemSelectorMesh = NULL;
    this->ItemSelectorMat = NULL;
    this->SlottedItemSelectorMesh = NULL;
    this->SlottedItemSelectorMat = NULL;
    this->DefaultSecondarySelectorMesh = NULL;
    this->EnableClickableIndicatorsDisplay = false;
    this->bTraceHitLastFrame = false;
    this->BackpackCameraContext = NULL;
    this->SuitIndex = 255;
    this->LastSecondaryViewActor = NULL;
}

void APlayController::UpdateClickableIndicators() {
}


bool APlayController::TraceCursorSpoofAtPlayerFeet(FHitResult& OutHit, TEnumAsByte<ECollisionChannel> collisionChannel, FVector traceOffset, AActor* actorToIgnore, float Distance) {
    return false;
}

bool APlayController::TraceCursor(FHitResult& OutHit, TEnumAsByte<ECollisionChannel> collisionChannel, AActor* actorToIgnore, float Distance) {
    return false;
}

void APlayController::TertiaryAction() {
}

void APlayController::TeleportToCursor() {
}

bool APlayController::TargetHasAttachParent() {
    return false;
}

bool APlayController::TargetAllowFreeCam() {
    return false;
}

void APlayController::StopJump() {
}

void APlayController::SetSuitIndex(uint8 InSuitIndex) {
}

void APlayController::SetSelectionIndicators() {
}

void APlayController::SetMousePosition(float X, float Y) {
}

void APlayController::SetCurrentSpawnPoint(AActor* Spawn) {
}

void APlayController::ServerSpawnActorDebug_Implementation(UClass* objClass) {
}
bool APlayController::ServerSpawnActorDebug_Validate(UClass* objClass) {
    return true;
}

void APlayController::ServerSetToolLocation_Implementation(UControlComponent* ControlComponent, FTransform Transform) {
}
bool APlayController::ServerSetToolLocation_Validate(UControlComponent* ControlComponent, FTransform Transform) {
    return true;
}

void APlayController::ServerPlayerCharacterSelectionLaunch_Implementation(int32 Index, FTransform clientLocation) {
}
bool APlayController::ServerPlayerCharacterSelectionLaunch_Validate(int32 Index, FTransform clientLocation) {
    return true;
}

void APlayController::SaveGameFixup_Implementation() {
}

void APlayController::OnBackpackToggled(bool backpackEnabled) {
}

void APlayController::MouseWheelUp() {
}

void APlayController::MouseWheelDown() {
}

void APlayController::MouseWheel(float Value) {
}

void APlayController::Jump() {
}

bool APlayController::IsUsingActiveGrabGamepad() {
    return false;
}

void APlayController::InitializeSpawnPointsForPlayer() {
}

AActor* APlayController::GetTertiaryActor() {
    return NULL;
}

USceneComponent* APlayController::GetSpawnLocation() {
    return NULL;
}

AActor* APlayController::GetSecondaryViewActor() {
    return NULL;
}

EClickBehavior APlayController::GetSecondaryBehavior() {
    return EClickBehavior::None;
}

AActor* APlayController::GetSecondaryActor() {
    return NULL;
}

float APlayController::GetPrimaryViewIndicatorScale() {
    return 0.0f;
}

USceneComponent* APlayController::GetPrimaryViewComponent() {
    return NULL;
}

AActor* APlayController::GetPrimaryViewActor() {
    return NULL;
}

EClickBehavior APlayController::GetPrimaryBehavior() {
    return EClickBehavior::None;
}

AActor* APlayController::GetPrimaryActor() {
    return NULL;
}

UMultiTool* APlayController::GetMultitool() {
    return NULL;
}

bool APlayController::GetCursorVector(FVector& WorldLocation, FVector& WorldDirection) {
    return false;
}

FRotator APlayController::GetCameraRotation() {
    return FRotator{};
}

FVector APlayController::GetCameraLocation() {
    return FVector{};
}

FVector2D APlayController::GetCameraInput() const {
    return FVector2D{};
}

UCameraComponent* APlayController::GetCamera() {
    return NULL;
}

AAstroCharacter* APlayController::GetAstroCharacter() {
    return NULL;
}

void APlayController::ExamineEngaged() {
}

void APlayController::ExamineDisengaged() {
}

void APlayController::EnableVirtualCursor(bool CenterCursor) {
}

void APlayController::EnablePlanetSelection(bool Enable, ASolarBody* NewHomeBody) {
}

void APlayController::EnableLandSelection(bool Enable, ASolarBody* Body) {
}

void APlayController::DropHeldItem() {
}

void APlayController::DisableVirtualCursor() {
}

void APlayController::DebugFOVUp() {
}

void APlayController::DebugFOVDown() {
}

void APlayController::CycleCameraMode() {
}

bool APlayController::AttemptToPlaceArbitaryItemInHandForHolding(APhysicalItem* Item) {
    return false;
}


