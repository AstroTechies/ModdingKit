#include "PhysicalItem.h"
#include "Components/StaticMeshComponent.h"
#include "ClickableComponent.h"
#include "ItemComponent.h"
#include "Net/UnrealNetwork.h"
#include "SlotsComponent.h"
#include "Templates/SubclassOf.h"
#include "TerrainPhysicsComponent.h"
#include "WorldGravity.h"

APhysicalItem::APhysicalItem(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
//    this->bSaveGameRelevant = true;
    this->bReplicateMovement = true;
    this->bReplicates = true;
//    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
//    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->RootComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("Root"));
    this->ItemComponent = CreateDefaultSubobject<UItemComponent>(TEXT("Item"));
    this->terrainComponent = CreateDefaultSubobject<UTerrainPhysicsComponent>(TEXT("Terrain Physics"));
    this->PlaceholderPrimitive = NULL;
    this->StaticMeshComponent = (UStaticMeshComponent*)RootComponent;
    this->GravityComponent = CreateDefaultSubobject<UWorldGravity>(TEXT("Gravity"));
    this->ClickableComponent = CreateDefaultSubobject<UClickableComponent>(TEXT("ItemClickableComponent"));
    this->SlotsComponent = CreateDefaultSubobject<USlotsComponent>(TEXT("SlotsComponent"));
    // Can this item be directly attached to the body of an object (like packagers and dynamite do)?
    this->SlotQueryAllowBodyPlacement = false;
    this->OffsetOddTiers = false;
    // no idea
    this->HoverHeight = 110.00f;
    this->IndicatorUseAnimInstance = false;
    this->WeldAsChild = true;
    this->UseHoverForward = true;
    // no idea
    this->IgnoreBodySlotForHover = false;
    // The height of the printer, overrides the default determined height value if defined
    this->PrinterHeight = 0.00f;
    // The tier of the object. 1 = T1, 2 = T2, etc. Controls fallback slot size, default package size, as well as walking speed
    this->ToolMoveTier = 1;
    // Can this item be picked up and moved around with the cursor?
    this->IsMovable = true;
    this->AlwaysMovePhysical = false;
    this->ItemWorldScale = 1.00f;
    this->SlotScale = 1.00f;
}

void APhysicalItem::StartItemInWorld() {
}


bool APhysicalItem::ShouldPickUp_Implementation(UPrimitiveComponent* PrimComponent) {
    return false;
}

void APhysicalItem::SetWorldPhysics() {
}

void APhysicalItem::SetPuppetPhysics() {
}

void APhysicalItem::SetPhysicsState(EPhysicalItemMotionState State, USceneComponent* AttachParent, const FName& SocketName, bool weld) {
}

void APhysicalItem::SetIndicatorPhysics() {
}

void APhysicalItem::SetAttachPhysics(USceneComponent* Component, const FName& SocketName, bool DeWeld) {
}

void APhysicalItem::ServerTakePossession_Implementation(APawn* controllingPawn, bool PhysicalMovement) {
}
bool APhysicalItem::ServerTakePossession_Validate(APawn* controllingPawn, bool PhysicalMovement) {
    return true;
}

void APhysicalItem::ServerSlotSetItem_Implementation(FSlotReference ItemSlot, FSlotReference sourceTransitionSlot, bool useSourceTransform, bool FromTool) {
}
bool APhysicalItem::ServerSlotSetItem_Validate(FSlotReference ItemSlot, FSlotReference sourceTransitionSlot, bool useSourceTransform, bool FromTool) {
    return true;
}

void APhysicalItem::ServerSlotReleaseItem_Implementation(bool NewOwner, bool FromTool, float RandomForce) {
}
bool APhysicalItem::ServerSlotReleaseItem_Validate(bool NewOwner, bool FromTool, float RandomForce) {
    return true;
}

void APhysicalItem::ServerSlotEmplaceItem_Implementation(FSlotReference Slot, bool SnapTo, bool weld) {
}
bool APhysicalItem::ServerSlotEmplaceItem_Validate(FSlotReference Slot, bool SnapTo, bool weld) {
    return true;
}

void APhysicalItem::ServerReleasePossession_Implementation(UPrimitiveComponent* HitComponent, bool NewTerrainComponent, FVector_NetQuantize HitLocation, FVector_NetQuantize HitNormal) {
}
bool APhysicalItem::ServerReleasePossession_Validate(UPrimitiveComponent* HitComponent, bool NewTerrainComponent, FVector_NetQuantize HitLocation, FVector_NetQuantize HitNormal) {
    return true;
}

void APhysicalItem::ServerMove_Implementation(FVector_NetQuantize100 ClientLoc, float Scale, uint32 clientRot, uint8 ClientRoll) {
}
bool APhysicalItem::ServerMove_Validate(FVector_NetQuantize100 ClientLoc, float Scale, uint32 clientRot, uint8 ClientRoll) {
    return true;
}


FTransform APhysicalItem::PlacementTransform_Implementation(const FHitResult& Hit) {
    return FTransform{};
}


void APhysicalItem::PickUpFromWorld(bool PhysicalMovement) {
}


void APhysicalItem::OnRep_ItemState(FPhysicalItemReplicatedState OldState) {
}

void APhysicalItem::MulticastSetFullyEmplaced_Implementation(FSlotReference Slot, int32 SubSlotIndex) {
}

void APhysicalItem::MulticastReleasedFromSlot_Implementation(bool FromTool, bool NewOwner) {
}

void APhysicalItem::MulticastPlacedInSlot_Implementation(FSlotReference Slot, bool FromTool) {
}

void APhysicalItem::MulticastPickedUpFromWorld_Implementation(bool PhysicalMovement) {
}

void APhysicalItem::MulticastDroppedInWorld_Implementation(UPrimitiveComponent* Component, bool NewTerrainComponent, const FVector& Point, const FVector& Normal) {
}

bool APhysicalItem::Movable_Implementation(int32 ToolTier) {
    return false;
}

bool APhysicalItem::IsLarge_Implementation() {
    return false;
}

// The height of the printer, overrides the default determined height value if defined
float APhysicalItem::GetPrinterHeight() const {
    return 0.0f;
}

int32 APhysicalItem::GetPickupToolTier() {
    return 0;
}

APhysicalItem* APhysicalItem::GetPickupItemDefault() {
    return NULL;
}

EPhysicalItemMotionState APhysicalItem::GetMotionState() {
    return EPhysicalItemMotionState::Simulating;
}

float APhysicalItem::GetItemTypeDefaultScale(TSubclassOf<APhysicalItem> Type) {
    return 0.0f;
}

TSubclassOf<UItemType> APhysicalItem::GetItemType() const {
    return NULL;
}

FText APhysicalItem::GetItemName() const {
    return FText::GetEmpty();
}

UWorldGravity* APhysicalItem::GetGravity() {
    return NULL;
}

TSubclassOf<UItemType> APhysicalItem::GetContainedSubItemType() const {
    return NULL;
}

UChildSlotComponent* APhysicalItem::GetBodySlotLegacy_Implementation() const {
    return NULL;
}

FSlotReference APhysicalItem::GetBodySlot() const {
    return FSlotReference{};
}

FTransform APhysicalItem::GetBaseLocation() {
    return FTransform{};
}


void APhysicalItem::DropInWorld(UPrimitiveComponent* Component, bool NewTerrainComponent, const FVector& Point, const FVector& Normal) {
}

void APhysicalItem::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(APhysicalItem, EmplacementSlot);
    DOREPLIFETIME(APhysicalItem, ReplicatedState);
}


