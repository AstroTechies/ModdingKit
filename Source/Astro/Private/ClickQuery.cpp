#include "ClickQuery.h"

UClickQuery::UClickQuery() {
}

void UClickQuery::SetResultTertiary(AActor* Actor, AActor* ViewActor, EClickBehavior Behavior) {
}

bool UClickQuery::SetResultStorage(UStorageChassisComponent* storage, FSlotReference PrimarySlot) {
    return false;
}

bool UClickQuery::SetResultSlotPrimaryAsConnectionOnly(FSlotReference Slot) {
    return false;
}

bool UClickQuery::SetResultSlotPrimary(FSlotReference Slot, bool Replace) {
    return false;
}

void UClickQuery::SetResultSecondary(AActor* Actor, AActor* ViewActor, EClickBehavior Behavior) {
}

void UClickQuery::SetResultPrimary(AActor* Actor, AActor* ViewActor, EClickBehavior Behavior) {
}

void UClickQuery::SetResultComponentPrimary(UPrimitiveComponent* Component) {
}

void UClickQuery::ResetPrimaryClickResult() {
}

void UClickQuery::ResetClickResultExceptForSecondary(AActor* Actor) {
}

void UClickQuery::ResetClickResult() {
}

FSlotReference UClickQuery::QueryCameraFacingSlotFromArray(AActor* Actor, const TArray<FSlotReference> Slots) {
    return FSlotReference{};
}

bool UClickQuery::HavePrimaryResult() {
    return false;
}

AActor* UClickQuery::GetSecondaryActor() {
    return NULL;
}

FSlotReference UClickQuery::GetPrimarySlot() {
    return FSlotReference{};
}

UPrimitiveComponent* UClickQuery::GetPrimaryComponent() {
    return NULL;
}

AActor* UClickQuery::GetPrimaryActor() {
    return NULL;
}

AActor* UClickQuery::GetInteractingActor() {
    return NULL;
}

UPrimitiveComponent* UClickQuery::GetHitComponent() {
    return NULL;
}

AActor* UClickQuery::GetHitActor() {
    return NULL;
}

APlayController* UClickQuery::GetController() {
    return NULL;
}

UClickQuery* UClickQuery::ClickQuery() {
    return NULL;
}


