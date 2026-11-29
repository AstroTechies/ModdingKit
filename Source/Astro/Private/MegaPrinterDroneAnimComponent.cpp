#include "MegaPrinterDroneAnimComponent.h"
#include "Net/UnrealNetwork.h"

UMegaPrinterDroneAnimComponent::UMegaPrinterDroneAnimComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->MegaStructureRadius = 0.00f;
    this->AnimMode = EMegaPrinterDroneAnimMode::Stopped;
    this->AnimState = EMegaPrinterDroneAnimState::Docked;
    this->Acceleration = 0.00f;
    this->Deceleration = 0.00f;
    this->AccelDecelRatio = 0.00f;
    this->UpliftTargetDistance = 0.00f;
    this->MegastructureHeight = 0.00f;
    this->PlatformToPrintEdgeHorizontalDistance = 0.00f;
    this->PlatformToPrintEdgeVerticalDistance = 0.00f;
    this->AbsDroneSlotZ = 0.00f;
    this->AbsDroneSlotUpliftedZ = 0.00f;
    this->RelDroneSlotUpliftedZ = 0.00f;
    this->AbsPrintEdgeZ = 0.00f;
    this->bIsOnPlanet = false;
    this->bComputedAnimationReferenceValues = false;
    this->dronePrinter = NULL;
    this->megastructureSlotSceneComponent = NULL;
    this->PrinterLogicComponent = NULL;
    this->SlotsComponent = NULL;
    this->PowerComponent = NULL;
}

void UMegaPrinterDroneAnimComponent::TryCacheComponents() {
}

void UMegaPrinterDroneAnimComponent::TickAnim(float DeltaSeconds) {
}

void UMegaPrinterDroneAnimComponent::SetMegastructureSlotSceneComponent(USceneComponent* NewMegastructureSlotSceneComponent) {
}

void UMegaPrinterDroneAnimComponent::SetMegastructureRadius(const float Radius) {
}

void UMegaPrinterDroneAnimComponent::SetDronePrinter(AMegaPrinterDrone* NewDronePrinter, const bool bDeactivateThrustersFX) {
}

void UMegaPrinterDroneAnimComponent::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* proxy) {
}

void UMegaPrinterDroneAnimComponent::OnRep_DroneAnimDataAtomic(const FReplicatedDroneAnimData& prevDroneAnimData) {
}

void UMegaPrinterDroneAnimComponent::KickOffAnimState(const EMegaPrinterDroneAnimMode toAnimMode) {
}

FString UMegaPrinterDroneAnimComponent::GetDebugString() const {
    return TEXT("");
}

void UMegaPrinterDroneAnimComponent::ComputeAnimationReferenceValues() {
}

void UMegaPrinterDroneAnimComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UMegaPrinterDroneAnimComponent, REP_DroneAnimData);
}


