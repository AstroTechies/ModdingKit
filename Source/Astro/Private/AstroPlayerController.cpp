#include "AstroPlayerController.h"
#include "Net/UnrealNetwork.h"
#include "Templates/SubclassOf.h"

AAstroPlayerController::AAstroPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAttachToPawn = true;
    this->ClickEventKeys.AddDefaulted(1);
    this->EnableEscapeMenuToggle = true;
    this->LocalPlanet = NULL;
    this->MotionBlurQuality = 4;
    this->CurrentDebugMenu = NULL;
    this->CurrentEscapeMenu = NULL;
    this->CurrentHelpMenu = NULL;
    this->ControlledVehicle = NULL;
}

void AAstroPlayerController::ToggleEscapeMenu() {
}

void AAstroPlayerController::StartNetworkSession() {
}

void AAstroPlayerController::ShowHelpMenuGamepad() {
}

void AAstroPlayerController::ShowHelpMenu() {
}

void AAstroPlayerController::SetMotionBlurEnabled(bool Enable) {
}

void AAstroPlayerController::SetLocalPlanet(AAstroPlanet* InLocalPlanet) {
}

void AAstroPlayerController::SetItemForInitialSelection(APhysicalItem* Item) {
}

void AAstroPlayerController::ServerTerrainValidateChecksums_Implementation(const TArray<FTerrainNodeNetChecksum>& checksums) {
}
bool AAstroPlayerController::ServerTerrainValidateChecksums_Validate(const TArray<FTerrainNodeNetChecksum>& checksums) {
    return true;
}

void AAstroPlayerController::ServerStartPrint_Implementation(UPrinterComponent* Component) {
}
bool AAstroPlayerController::ServerStartPrint_Validate(UPrinterComponent* Component) {
    return true;
}

void AAstroPlayerController::ServerRequestNewMaterialColor_Implementation(AAstroPlanet* Planet, FLinearColor Color) {
}
bool AAstroPlayerController::ServerRequestNewMaterialColor_Validate(AAstroPlanet* Planet, FLinearColor Color) {
    return true;
}

void AAstroPlayerController::ServerPointItem_Implementation(TSubclassOf<UItemType> ItemType, TSubclassOf<UControlSymbol> PingSymbol, const FVector_NetQuantize& Location, const FVector_NetQuantizeNormal& Normal) {
}
bool AAstroPlayerController::ServerPointItem_Validate(TSubclassOf<UItemType> ItemType, TSubclassOf<UControlSymbol> PingSymbol, const FVector_NetQuantize& Location, const FVector_NetQuantizeNormal& Normal) {
    return true;
}

void AAstroPlayerController::ServerNakDataChunk_Implementation(uint32 transmissionID, uint32 missingChunkStart, uint32 missingChunkCount) {
}
bool AAstroPlayerController::ServerNakDataChunk_Validate(uint32 transmissionID, uint32 missingChunkStart, uint32 missingChunkCount) {
    return true;
}

void AAstroPlayerController::ServerIncrementBlueprint_Implementation(UPrinterComponent* Component, int32 increment) {
}
bool AAstroPlayerController::ServerIncrementBlueprint_Validate(UPrinterComponent* Component, int32 increment) {
    return true;
}

void AAstroPlayerController::ServerDoDeformation_Implementation(FDeformationParams Params) {
}
bool AAstroPlayerController::ServerDoDeformation_Validate(FDeformationParams Params) {
    return true;
}

void AAstroPlayerController::ServerDoControlSystemInput_Implementation(FVector_NetQuantize10 Input, FVector_NetQuantizeNormal cameraForward) {
}
bool AAstroPlayerController::ServerDoControlSystemInput_Validate(FVector_NetQuantize10 Input, FVector_NetQuantizeNormal cameraForward) {
    return true;
}

void AAstroPlayerController::ServerClickSlotIndicator_Implementation(FSlotReference Slot, TSubclassOf<UItemType> Type) {
}
bool AAstroPlayerController::ServerClickSlotIndicator_Validate(FSlotReference Slot, TSubclassOf<UItemType> Type) {
    return true;
}

void AAstroPlayerController::ServerClickSlot_Implementation(FSlotReference Slot) {
}
bool AAstroPlayerController::ServerClickSlot_Validate(FSlotReference Slot) {
    return true;
}

void AAstroPlayerController::ServerClickActor_Implementation(AActor* Actor, FTransform CameraTransform) {
}
bool AAstroPlayerController::ServerClickActor_Validate(AActor* Actor, FTransform CameraTransform) {
    return true;
}

void AAstroPlayerController::ServerClick_Implementation(UPrimitiveComponent* Primitive, FTransform CameraTransform) {
}
bool AAstroPlayerController::ServerClick_Validate(UPrimitiveComponent* Primitive, FTransform CameraTransform) {
    return true;
}

void AAstroPlayerController::ServerAckChunkedDataFinished_Implementation(uint32 transmissionID) {
}
bool AAstroPlayerController::ServerAckChunkedDataFinished_Validate(uint32 transmissionID) {
    return true;
}

void AAstroPlayerController::SaveGame(const FString& Name) {
}

void AAstroPlayerController::OnRep_LocalPlanet(AAstroPlanet* oldPlanet) {
}

void AAstroPlayerController::LoadGame(const FString& Name) {
}

bool AAstroPlayerController::IsMainController() {
    return false;
}

bool AAstroPlayerController::IsEscapeMenuVisible() const {
    return false;
}

void AAstroPlayerController::HidePlayerNames(bool hide) {
}

void AAstroPlayerController::HideHelpMenuGamepad() {
}

void AAstroPlayerController::HideHelpMenu() {
}

void AAstroPlayerController::HideBeacons(bool hide) {
}

void AAstroPlayerController::ForceCrash() {
}

void AAstroPlayerController::EndNetworkSession() {
}

void AAstroPlayerController::DumpTerrainData(bool modifiedOnly) {
}

void AAstroPlayerController::DropNextNetDeformations(uint32 Count) {
}

void AAstroPlayerController::DeferredDisableEscapeMenu() {
}

void AAstroPlayerController::ClientStartChunkedTransmission_Implementation(uint32 transmissionID, uint8 dataType, uint32 chunkCount, uint32 UncompressedSize, AActor* keyActor) {
}

void AAstroPlayerController::ClientRecvPlanetSeeds_Implementation(const TArray<AAstroPlanet*>& planets, const TArray<int32>& seeds, const TArray<FVector>& Offsets) {
}

//void AAstroPlayerController::ClientRecvChunkedDataCompletionSignal_Implementation(uint32 transmissionID) {
//}

void AAstroPlayerController::ClientRecvChunkedData_Implementation(uint32 transmissionID, int32 chunkIndex, const TArray<int8>& Data, AActor* keyActor) {
}

//void AAstroPlayerController::ClientNoInitialPlanetSignal_Implementation() {
//}

void AAstroPlayerController::ClientDoDeformation_Implementation(FDeformationParams Params) {
}

void AAstroPlayerController::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AAstroPlayerController, LocalPlanet);
    DOREPLIFETIME(AAstroPlayerController, ControlledVehicle);
    DOREPLIFETIME(AAstroPlayerController, PendingSelectionActor);
}


