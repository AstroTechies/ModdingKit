#include "ItemSlot.h"
#include "Components/SceneComponent.h"
#include "ClickableComponent.h"

AItemSlot::AItemSlot(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USceneComponent>(TEXT("Root"));
    this->SlotType = ESlotType::Inert;
    this->BaseClassType = NULL;
    this->Subslot = NULL;
    this->ConnectionClass = NULL;
    this->SingleConnection = true;
    this->ItemBlocksConnection = true;
    this->AcceptsBundles = false;
    this->ConnectionTense = false;
    this->PowerIncomingOnly = false;
    this->IsTrailerHitch = false;
    this->SlotTier = 1;
    this->SlotTierCount = 1;
    this->CanHoldItem = true;
    this->ClickableComponent = CreateDefaultSubobject<UClickableComponent>(TEXT("SlotClickableComponent"));
    this->CanAcceptItems = true;
}



void AItemSlot::OnConnectionDestroyed_Implementation(UChildSlotComponent* Other, bool IsSource) {
}

void AItemSlot::OnConnectionBuilt_Implementation(ASlotConnection* Connection, bool IsSource) {
}


bool AItemSlot::AcceptsItem_Implementation(APhysicalItem* Item) {
    return false;
}


