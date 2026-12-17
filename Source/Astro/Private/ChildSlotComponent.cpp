#include "ChildSlotComponent.h"
#include "Templates/SubclassOf.h"

UChildSlotComponent::UChildSlotComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->ChildSlotClass = NULL;
    this->LockSlot = false;
    this->SlotVisible = true;
    this->Unclickable = false;
    this->Breakable = false;
    this->ConnectionPullAllowed = true;
    this->HideConnectorOnPull = true;
    this->GeneratesNoCollision = false;
    this->WeldItems = true;
    this->ConnectorType = ESlotConnectorType::Plug;
    this->Configuration = ESlotConfiguration::Vertical;
    this->IsStorage = false;
    this->IsTruck = false;
    this->AllowBodySlotAttach = false;
    this->StartingItemType = NULL;
    this->StartingPhysicalItemType = NULL;
    this->StartingItemList = NULL;
    this->StartingActorList = NULL;
    this->StartingRewardSelection = NULL;
}

void UChildSlotComponent::SetChildSlotClass(TSubclassOf<AItemSlot> InClass) {
}

FSlotReference UChildSlotComponent::MakeReference() {
    return FSlotReference{};
}


