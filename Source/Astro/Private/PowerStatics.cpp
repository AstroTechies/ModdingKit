#include "PowerStatics.h"

UPowerStatics::UPowerStatics() {
}

void UPowerStatics::SetPowerGridEnabled(bool Enable, UObject* WorldContextObject) {
}

void UPowerStatics::SetFreePower(bool Enable, UObject* WorldContextObject) {
}

void UPowerStatics::RemovePoweredItemFromActorsPowerGridNode(AActor* gridNodeOwner, AActor* OtherActor) {
}

bool UPowerStatics::PowerDebugEnabled(UObject* WorldContextObject) {
    return false;
}

void UPowerStatics::MakePowerSlotConnectionBidirectional(FSlotReference From, FSlotReference To, TArray<UPowerConnection*>& OutgoingConnections, TArray<UPowerConnection*>& IncomingConnections) {
}

TArray<UPowerConnection*> UPowerStatics::MakePowerSlotConnection(FSlotReference From, FSlotReference To) {
    return TArray<UPowerConnection*>();
}

void UPowerStatics::MakePowerActorConnectionBidirectional(AActor* From, AActor* To, TArray<UPowerConnection*>& OutgoingConnections, TArray<UPowerConnection*>& IncomingConnections) {
}

TArray<UPowerConnection*> UPowerStatics::MakePowerActorConnection(AActor* From, AActor* To) {
    return TArray<UPowerConnection*>();
}

void UPowerStatics::MakeLiquidPowerSlotConnectionUnidirectional(FSlotReference From, FSlotReference To, TArray<UPowerConnection*>& OutgoingConnections, TArray<UPowerConnection*>& IncomingConnections, float MaxFlowRate) {
}

UPowerConnection* UPowerStatics::MakeLiquidPowerConnection(UPowerGridNode* From, UPowerGridNode* To, float MaxFlowRate) {
    return NULL;
}

void UPowerStatics::MakeLiquidPowerActorConnectionUnidirectional(AActor* From, AActor* To, TArray<UPowerConnection*>& OutgoingConnections, float MaxFlowRate) {
}

UPowerConnection* UPowerStatics::MakeConnection(UPowerComponent* From, UPowerComponent* To) {
    return NULL;
}

TArray<UPowerComponent*> UPowerStatics::GetSlotActorPowerComponents(FSlotReference PowerSlot) {
    return TArray<UPowerComponent*>();
}

bool UPowerStatics::GetPowerGridEnabled(UObject* WorldContextObject) {
    return false;
}

bool UPowerStatics::GetFreePower(UObject* WorldContextObject) {
    return false;
}

bool UPowerStatics::CanRemovePoweredItemFromActorsPowerGridNode(AActor* gridNodeOwner, AActor* OtherActor) {
    return false;
}

bool UPowerStatics::CanAddPoweredItemToActorsPowerGrideNode(AActor* gridNodeOwner, AActor* OtherActor) {
    return false;
}

void UPowerStatics::AddPoweredItemToActorsPowerGridNode(AActor* gridNodeOwner, AActor* OtherActor) {
}


