#include "DeformTool.h"
#include "Components/InputComponent.h"
#include "DeformEventReceiver.h"
#include "DeformToolCameraContext.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

ADeformTool::ADeformTool(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->InputComponent = CreateDefaultSubobject<UInputComponent>(TEXT("DeformToolInputComponent"));
    this->PowerComponent = NULL;
    this->Operation = DeformType::Subtract;
    this->ToolActive = false;
    this->BaseBrushDeformationScale = 600.00f;
    this->BaseBrushIndicatorScale = 1.00f;
    this->BaseDeformationItensity = 1.00f;
    this->SphereCastRatio = 0.25f;
    this->LerpRate = 0.25f;
    this->PlayerSafeZone = 200.00f;
    this->ToolRange = 1500.00f;
    this->LowPowerMultiplier = 0.30f;
    this->DeformTier = 0.00f;
    this->SedimentBaseRate = 0.33f;
    this->SedimentDeformationRatio = 0.00f;
    this->SedimentFullySuppliedAmount = 0.20f;
    this->SedimentItemType = NULL;
    this->CanisterItemType = NULL;
    this->FXFrequency = 8.00f;
    this->FXSubtractVelocity = 100.00f;
    this->FXAddVelocity = 100.00f;
    this->FXRadialVelocity = 10.00f;
    this->FXSubtractVelocityRandomness = 0.50f;
    this->FXScale = 0.20f;
    this->FXScaleRandomness = 0.20f;
    this->FXSubtractSpawnHeight = 100.00f;
    this->FXAddSpawnHeight = 500.00f;
    this->DeformFXActor = NULL;
    this->TerrainBrushActor = NULL;
    this->IsOwnedTool = true;
//    this->usingTool = NULL;
    this->OwningController = NULL;
    this->TerrainBrush = NULL;
    this->FXSpawnComponent = NULL;
    this->EventReceiver = CreateDefaultSubobject<UDeformEventReceiver>(TEXT("EventReceiver"));
    this->bSedimentTankReservesState = EDeformToolSedimentTankReservesState::NoReserves;
    this->CameraContext = CreateDefaultSubobject<UDeformToolCameraContext>(TEXT("DeformToolCameraContext"));
    this->GlobalContext = NULL;
    this->BrushMaterialIndex = 4294967295;
    this->bDeformationActive = false;
    this->bDeformationFullPower = true;
    this->TotalSedimentAvailable = 0.00f;
    this->TotalSedimentCapacity = 0.00f;
}

bool ADeformTool::UpdateTerrainSample(AAstroPlanet* Planet, const FVector& Location) {
    return false;
}

void ADeformTool::UpdateAugmentModifiedProperties() {
}

void ADeformTool::TryEquipAugment(UAugmentComponent* augment, EAugmentProperty augmentProperty) {
}

void ADeformTool::ToolClickQuery(UClickQuery* ClickQuery) {
}

TSubclassOf<UItemType> ADeformTool::TakeTerrainResource_Implementation() {
    return NULL;
}

void ADeformTool::ServerSendSampledTerrainUpdate_Implementation(const FVector& Location) {
}
bool ADeformTool::ServerSendSampledTerrainUpdate_Validate(const FVector& Location) {
    return true;
}

void ADeformTool::ServerSendBrushUpdates_Implementation(const FReplicatedBrushState& repState) {
}
bool ADeformTool::ServerSendBrushUpdates_Validate(const FReplicatedBrushState& repState) {
    return true;
}

void ADeformTool::ServerEndDeforming_Implementation() {
}
bool ADeformTool::ServerEndDeforming_Validate() {
    return true;
}

void ADeformTool::ServerDoDeformTarget_Implementation(UDeformTargetComponent* deformTarget) {
}
bool ADeformTool::ServerDoDeformTarget_Validate(UDeformTargetComponent* deformTarget) {
    return true;
}

void ADeformTool::ServerBeginDeforming_Implementation() {
}
bool ADeformTool::ServerBeginDeforming_Validate() {
    return true;
}

void ADeformTool::PhysicalItemUnslotted(APhysicalItem* ItemOwner) {
}

void ADeformTool::PhysicalItemSlotted(APhysicalItem* ItemOwner) {
}

void ADeformTool::OnReplicated_SampledTerrainColor() {
}





bool ADeformTool::HasTankReservesNecessaryToAdditivelyDeform() {
    return false;
}

bool ADeformTool::HasSpaceLeftInTanks() {
    return false;
}

void ADeformTool::HandleTerrainTool(APlayController* Controller, const FHitResult& toolHit, const FClickResult& ClickResult, bool startedInteraction, bool isUsingTool, bool justActivated, bool canUse) {
}

float ADeformTool::GetSedimentFlowRate() {
    return 0.0f;
}

float ADeformTool::GetSedimentAvailable() {
    return 0.0f;
}

bool ADeformTool::GetPowerLevelInhibitedFromAugment() {
    return false;
}

bool ADeformTool::GetOwnerBackpackRasied() {
    return false;
}

FTerrainMaterial ADeformTool::GetMaterialFromAugment() {
    return FTerrainMaterial{};
}

bool ADeformTool::GetIsDeforming_Implementation() {
    return false;
}


bool ADeformTool::GetFixedAlignmentFromAugment() {
    return false;
}

float ADeformTool::GetEffectiveIndicatorScale() {
    return 0.0f;
}

float ADeformTool::GetEffectiveDeformationIntensity() {
    return 0.0f;
}

float ADeformTool::GetEffectiveBrushScale() {
    return 0.0f;
}

FVector ADeformTool::GetDeformLocation_Implementation() {
    return FVector{};
}

bool ADeformTool::GetDeformationIsActive() {
    return false;
}

float ADeformTool::GetDeformationIntensityModifierFromAugment() {
    return 0.0f;
}

float ADeformTool::GetBrushSizeModifierFromAugment() {
    return 0.0f;
}

void ADeformTool::DetermineSedimentTankAmount() {
}

void ADeformTool::Deactivated() {
}

void ADeformTool::CycleModeRight() {
}

void ADeformTool::CycleModeLeft() {
}

void ADeformTool::CheckAugmentsHavePower() {
}

void ADeformTool::ChangeInAttachedAugments() {
}

void ADeformTool::AdjustSedimentTankAmountFromDeformationDelta(float deformationDelta) {
}

void ADeformTool::Activated() {
}

void ADeformTool::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADeformTool, bSedimentTankReservesState);
    DOREPLIFETIME(ADeformTool, SampledTerrainColor);
    DOREPLIFETIME(ADeformTool, RepBrushState);
    DOREPLIFETIME(ADeformTool, RepAugmentState);
    DOREPLIFETIME(ADeformTool, bDeformationActive);
    DOREPLIFETIME(ADeformTool, bDeformationFullPower);
    DOREPLIFETIME(ADeformTool, TotalSedimentAvailable);
    DOREPLIFETIME(ADeformTool, TotalSedimentCapacity);
}


