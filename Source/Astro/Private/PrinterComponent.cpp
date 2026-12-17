#include "PrinterComponent.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

UPrinterComponent::UPrinterComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bReplicates = true;
    this->CurrentBlueprintItem = NULL;
    this->CurrentBlueprintIndex = 0;
    this->RecipesRequireProgression = true;
    this->RequireResources = true;
    this->PrintSpeed = 0.25f;
    this->RequiredPowerOffset = 0.00f;
    this->RequiresPower = true;
    this->ShortcutButtons = true;
    this->EmplaceItemAfterPrint = true;
    this->CanPrint = false;
    this->canUse = false;
    this->LocalIsVisible = true;
    this->Charging = false;
    this->Printing = false;
    this->Progress = 0.00f;
    this->SlotIndicatorIndex = -1;
    this->PrintingMaterialDynamic = NULL;
}

void UPrinterComponent::UpdatePrinting() {
}

bool UPrinterComponent::UpdatePreprinting() {
    return false;
}

void UPrinterComponent::StartPrinting() {
}

APhysicalItem* UPrinterComponent::SpawnPrintedItem() {
    return NULL;
}

void UPrinterComponent::ShowNeededIndicators() {
}

void UPrinterComponent::SetText(FText Text) {
}

void UPrinterComponent::SetPrintSpeed(float Speed) {
}

void UPrinterComponent::SetPrinterOutputSlot(const FSlotReference& Slot) {
}

void UPrinterComponent::SetLocalIsVisible(bool IsVisible) {
}

void UPrinterComponent::SetBlueprints(TArray<TSubclassOf<APhysicalItem>> newBlueprints) {
}

void UPrinterComponent::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

void UPrinterComponent::ResetIndicator() {
}

bool UPrinterComponent::PrinterClickQuery(UClickQuery* Query) {
    return false;
}

void UPrinterComponent::OnRep_SlotIndicators() {
}

void UPrinterComponent::OnRep_Progress() {
}

void UPrinterComponent::OnRep_PrintState() {
}

void UPrinterComponent::OnRep_CurrentBlueprintItem() {
}

void UPrinterComponent::IncrementBlueprint(bool doServerIncrement) {
}

void UPrinterComponent::HideNeededIndicators() {
}

FTransform UPrinterComponent::GetPrintingTransform() {
    return FTransform{};
}

float UPrinterComponent::GetPrintingHeight() {
    return 0.0f;
}

void UPrinterComponent::FinishPrinting() {
}

void UPrinterComponent::DecrementBlueprint(bool doServerIncrement) {
}

void UPrinterComponent::DeactivateBlueprint() {
}

void UPrinterComponent::CreateIndicatorFromClass(TSubclassOf<APhysicalItem> Class) {
}

UPrinterComponent* UPrinterComponent::ActorPrinterComponent(AActor* Actor) {
    return NULL;
}

void UPrinterComponent::ActivateBlueprint() {
}

void UPrinterComponent::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(UPrinterComponent, CurrentBlueprintItem);
    DOREPLIFETIME(UPrinterComponent, CanPrint);
    DOREPLIFETIME(UPrinterComponent, canUse);
    DOREPLIFETIME(UPrinterComponent, Charging);
    DOREPLIFETIME(UPrinterComponent, Printing);
    DOREPLIFETIME(UPrinterComponent, Progress);
    DOREPLIFETIME(UPrinterComponent, SlotIndicators);
}


