#include "MultiTool.h"
#include "Components/InputComponent.h"
//#include "Activation.h"
#include "Net/UnrealNetwork.h"

UMultiTool::UMultiTool(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->PlayerPointSymbol = NULL;
    this->LerpSpeed = 3.00f;
    this->ActionReadyRatio = 0.33f;
    this->GamepadCursorSpeed = 800.00f;
    this->MaxDistance = 2800.00f;
    this->SmallItemMaxDistance = 3800.00f;
    this->FocusMinDistance = 400.00f;
    this->IndicatorScale = 0.00f;
    this->TraceDistance = 10000.00f;
    this->PlanetTraceDistance = 10000000.00f;
    this->PlanetSelectDistance = 3000000.00f;
    this->IndicatorClass = NULL;
    this->Indicator = NULL;
    this->IndicatorHilighted = false;
    this->IndicatorValid = false;
    this->ActionReadySelectionAmount = 0.00f;
    this->CursorOverCursorNotifyActor = NULL;
    this->CursorOverCursorNotifySecondaryActor = NULL;
    this->CursorOverCursorNotifyComponent = NULL;
    this->ShowCursor = true;
    this->CameraContext = NULL;
    this->ObjectSelectedInputComponent = CreateDefaultSubobject<UInputComponent>(TEXT("ObjectSelectedInputComponent"));
    this->CharacterControlActivator = NULL;
    this->m_currentSelection = NULL;
    this->PreviousRepSelection = NULL;
//    this->ToolActive = CreateDefaultSubobject<UActivation>(TEXT("usingTool"));
    this->CurrentSelectionComponent = NULL;
}

void UMultiTool::ServerTraceForSlotConnection_Implementation(APlayController* Controller, ASlotConnection* SlotConnection, FVector TraceStart, FVector traceDirection) {
}
bool UMultiTool::ServerTraceForSlotConnection_Validate(APlayController* Controller, ASlotConnection* SlotConnection, FVector TraceStart, FVector traceDirection) {
    return true;
}

void UMultiTool::ServerSlotItem_Implementation(APhysicalItem* Actor, FSlotReference Slot) {
}
bool UMultiTool::ServerSlotItem_Validate(APhysicalItem* Actor, FSlotReference Slot) {
    return true;
}

void UMultiTool::ServerSelectItem_Implementation(APhysicalItem* Item) {
}
bool UMultiTool::ServerSelectItem_Validate(APhysicalItem* Item) {
    return true;
}

void UMultiTool::ServerQuickClick_Implementation(APhysicalItem* Item) {
}
bool UMultiTool::ServerQuickClick_Validate(APhysicalItem* Item) {
    return true;
}

void UMultiTool::ServerMakeSlotConnection_Implementation(ASlotConnection* Actor, UPrimitiveComponent* hitPrimitive, FVector_NetQuantize HitLocation, FVector_NetQuantize HitNormal, FSlotReference Slot) {
}
bool UMultiTool::ServerMakeSlotConnection_Validate(ASlotConnection* Actor, UPrimitiveComponent* hitPrimitive, FVector_NetQuantize HitLocation, FVector_NetQuantize HitNormal, FSlotReference Slot) {
    return true;
}

void UMultiTool::ServerEmplaceInSlot_Implementation(APhysicalItem* Item, const FSlotReference& Slot, bool PhysicalMovement) {
}
bool UMultiTool::ServerEmplaceInSlot_Validate(APhysicalItem* Item, const FSlotReference& Slot, bool PhysicalMovement) {
    return true;
}

void UMultiTool::ServerDropItem_Implementation(APhysicalItem* Item, UPrimitiveComponent* HitComponent, bool terrainComponent, FVector_NetQuantize HitLocation, FVector_NetQuantize HitNormal) {
}
bool UMultiTool::ServerDropItem_Validate(APhysicalItem* Item, UPrimitiveComponent* HitComponent, bool terrainComponent, FVector_NetQuantize HitLocation, FVector_NetQuantize HitNormal) {
    return true;
}

void UMultiTool::OnSelectionQuickUse() {
}

void UMultiTool::OnRep_CurrentSelection() {
}


void UMultiTool::MouseDownPickupItem(APhysicalItem* Item, UPrimitiveComponent* Component, bool snapToCursor) {
}

void UMultiTool::DropItem() {
}

void UMultiTool::DoSecondaryInteraction() {
}

void UMultiTool::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UMultiTool, m_currentSelection);
}


