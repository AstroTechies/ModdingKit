#include "SlotsComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

USlotsComponent::USlotsComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->bPreserveLegacyVisuals = true;
}

bool USlotsComponent::TakeSlotItemOfTypeFromOther(FSlotReference Slot, FSlotReference Other, TSubclassOf<UItemType> Type) {
    return false;
}

bool USlotsComponent::TakeSlotItemFromOther(FSlotReference Slot, FSlotReference Other) {
    return false;
}

bool USlotsComponent::SpawnItemTypeInSlotWithDefaultContainer(FSlotReference Slot, TSubclassOf<UItemType> Type, TSubclassOf<UItemType> DefaultContainerType, bool StartFull) {
    return false;
}

bool USlotsComponent::SpawnItemTypeInSlot(FSlotReference Slot, TSubclassOf<UItemType> Type, bool StartFull) {
    return false;
}

APhysicalItem* USlotsComponent::SpawnActorInSlot(FSlotReference Slot, TSubclassOf<APhysicalItem> Class) {
    return NULL;
}

bool USlotsComponent::SlotValidSlow(FSlotReference Slot) {
    return false;
}

bool USlotsComponent::SlotValid(FSlotReference Slot) {
    return false;
}

bool USlotsComponent::SlotsEqual(FSlotReference A, FSlotReference B) {
    return false;
}

int32 USlotsComponent::SlotPushIndicatorItemTypesWithSubtype(FSlotReference Slot, TSubclassOf<UItemType> ContainerType, TSubclassOf<UItemType> containedType, int32 Count, bool ResourceInfo, bool shortcutButton) {
    return 0;
}

int32 USlotsComponent::SlotPushIndicatorItemTypes(FSlotReference Slot, TSubclassOf<UItemType> Type, int32 Count, bool ResourceInfo, bool shortcutButton) {
    return 0;
}

bool USlotsComponent::SlotPowerIncomingOnly(FSlotReference Slot) {
    return false;
}

bool USlotsComponent::SlotIsTrailerHitch(FSlotReference Slot) {
    return false;
}

int32 USlotsComponent::SlotGetTier(FSlotReference Slot) {
    return 0;
}

int32 USlotsComponent::SlotGetNumIndicators(FSlotReference Slot) {
    return 0;
}

void USlotsComponent::SlotEnable(FSlotReference Slot, bool Enable) {
}

void USlotsComponent::SlotDestroyIndicators(FSlotReference Slot) {
}

bool USlotsComponent::SlotAttemptToChangeOrStoreSubItemAmountNormalized(FSlotReference Slot, TSubclassOf<UItemType> Type, float normalizedAmount) {
    return false;
}

bool USlotsComponent::SlotAddIndicatorItem(FSlotReference Slot, TSubclassOf<APhysicalItem> Type) {
    return false;
}

bool USlotsComponent::SlotAcceptsStoredSubItemTypeWithChangeInAmount(FSlotReference Slot, TSubclassOf<UItemType> Type, bool isChangePositive) {
    return false;
}

bool USlotsComponent::SlotAcceptsItem(FSlotReference Slot, APhysicalItem* Item) {
    return false;
}

void USlotsComponent::SetSlotRelativeTransform(FSlotReference Slot, FTransform Transform) {
}

void USlotsComponent::SetSlotClickable(FSlotReference A, bool Clickable) {
}

void USlotsComponent::SetSlotBreakable(FSlotReference Slot, bool Breakable) {
}

void USlotsComponent::SetSlotAcceptsItems(FSlotReference A, bool bAcceptsItems) {
}

void USlotsComponent::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

void USlotsComponent::ReleaseSlotItemForce(FSlotReference Slot, float RandomForce) {
}

void USlotsComponent::ReleaseItem(FSlotReference Slot, APhysicalItem* Item, bool NewOwner, bool FromTool, float RandomForce) {
}

void USlotsComponent::OnSlotItemDestroyed(AActor* Actor) {
}

void USlotsComponent::OnSlotIndicatorClicked(FSlotReference Slot, TSubclassOf<UItemType> Type) {
}

void USlotsComponent::OnRep_SlotTransitions() {
}

FSlotReference USlotsComponent::MakeReference(FName SlotName) const {
    return FSlotReference{};
}

ASlotConnection* USlotsComponent::MakeExclusiveConnection(FSlotReference A, FSlotReference B, TSubclassOf<ASlotConnection> OverrideType) {
    return NULL;
}

ASlotConnection* USlotsComponent::MakeConnection(FSlotReference A, FSlotReference B, TSubclassOf<ASlotConnection> OverrideType, bool Visible) {
    return NULL;
}

ESlotType USlotsComponent::GetSlotType(FSlotReference Slot) {
    return ESlotType::Power;
}

FTransform USlotsComponent::GetSlotTransform(FSlotReference Slot) {
    return FTransform{};
}

FTransform USlotsComponent::GetSlotRelativeTransform(FSlotReference Slot) {
    return FTransform{};
}

APhysicalItem* USlotsComponent::GetSlotPrimaryItem(FSlotReference Slot) {
    return NULL;
}

USlotsComponent* USlotsComponent::GetSlotOwner(FSlotReference Slot) {
    return NULL;
}

ESlotConfiguration USlotsComponent::GetSlotOrientationConfiguration(FSlotReference Slot) {
    return ESlotConfiguration::Vertical;
}

TArray<UStaticMeshComponent*> USlotsComponent::GetSlotLegacyMeshes(FSlotReference Slot) {
    return TArray<UStaticMeshComponent*>();
}

TArray<APhysicalItem*> USlotsComponent::GetSlotItems(FSlotReference Slot) {
    return TArray<APhysicalItem*>();
}

APhysicalItem* USlotsComponent::GetSlotItem(FSlotReference Slot, int32 SubSlotIndex) {
    return NULL;
}

TArray<ASlotConnection*> USlotsComponent::GetSlotExternalConnections(FSlotReference Slot) {
    return TArray<ASlotConnection*>();
}

USlotDelegates* USlotsComponent::GetSlotDelegates(FSlotReference Slot) {
    return NULL;
}

ESlotConnectorType USlotsComponent::GetSlotConnectorType(FSlotReference Slot) {
    return ESlotConnectorType::Plug;
}

FSlotReference USlotsComponent::GetSlotConnectedSlot(FSlotReference Slot) {
    return FSlotReference{};
}

void USlotsComponent::EmplaceSlotItem(FSlotReference Slot, APhysicalItem* Item, bool SnapTo, bool weld) {
}

void USlotsComponent::DestroySlotItem(FSlotReference Slot) {
}

void USlotsComponent::BreakAllSlotConnections(FSlotReference Slot) {
}

void USlotsComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(USlotsComponent, SlotTransitions);
}


