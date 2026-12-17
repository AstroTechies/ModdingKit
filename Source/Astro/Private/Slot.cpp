#include "Slot.h"

FSlot::FSlot() {
    this->SlotTemplate = NULL;
    this->SlotType = ESlotType::Power;
    this->ConnectorType = ESlotConnectorType::Plug;
    this->SlotTier = 0;
    this->SlotTierCount = 0;
    this->Breakable = false;
    this->IsReserved = false;
    this->Configuration = ESlotConfiguration::Vertical;
    this->PositionType = ESlotPosition::RelativeTransform;
    this->StartingItemType = NULL;
    this->StartingPhysicalItemType = NULL;
    this->StartingItemList = NULL;
    this->StartingActorList = NULL;
    this->StartingRewardSelection = NULL;
    this->ConnectionClass = NULL;
    this->bIsBodySlot = false;
    this->bAllowBodySlotAttach = false;
    this->bGenerateNoCollision = false;
    this->bAcceptsBundles = false;
    this->bCanHoldItem = false;
    this->bItemBlocksConnection = false;
    this->bNoConnectionPull = false;
    this->bSingleConnection = false;
    this->bHideConnectorOnPull = false;
    this->bConnectionTense = false;
    this->bUnclickable = false;
    this->bIsTrailerHitch = false;
    this->bPowerIncomingOnly = false;
    this->bWeldItems = false;
    this->TraceRadius = 0.00f;
    this->IndicatorScale = 0.00f;
    this->SlotResourceInfo = NULL;
    this->TracePrimitive = NULL;
    this->PositionComponent = NULL;
    this->Owner = NULL;
    this->BuildingConnection = NULL;
    this->Delegates = NULL;
}

