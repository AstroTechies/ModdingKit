#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "Engine/EngineTypes.h"
#include "Engine/NetSerialization.h"
#include "Engine/NetSerialization.h"
#include "EPhysicalItemMotionState.h"
#include "ItemDropInWorldDelegateDelegate.h"
#include "OnMovedDelegate.h"
#include "OnPickedUpDelegate.h"
#include "OnSlotReleasedDelegate.h"
#include "PhysicalItemReplicatedState.h"
//#include "SignalDelegate.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "PhysicalItem.generated.h"

class APawn;
class APhysicalItem;
class UChildSlotComponent;
class UClickableComponent;
class UItemComponent;
class UItemType;
class UPhysicalMaterial;
class UPrimitiveComponent;
class USceneComponent;
class USlotsComponent;
class UStaticMeshComponent;
class UTerrainPhysicsComponent;
class UWorldGravity;

UCLASS(Blueprintable)
class ASTRO_API APhysicalItem : public AActor {
    GENERATED_BODY()
public:
//    UPROPERTY(AdvancedDisplay, BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnPlacedInSlot;
    
//    UPROPERTY(AdvancedDisplay, BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnEmplacedInSlot;
    
    UPROPERTY(AdvancedDisplay, BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSlotReleased OnReleasedFromSlot;
    
    UPROPERTY(AdvancedDisplay, BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FItemDropInWorldDelegate OnDroppedInWorld;
    
    UPROPERTY(AdvancedDisplay, BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnPickedUp OnPickedUpFromWorld;
    
//    UPROPERTY(AdvancedDisplay, BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnStartInWorld;
    
    UPROPERTY(AdvancedDisplay, BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMoved OnMoved;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    // ItemComponent
    UItemComponent* ItemComponent;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    // terrainComponent
    UTerrainPhysicsComponent* terrainComponent;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPrimitiveComponent* PlaceholderPrimitive;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    // StaticMeshComponent
    UStaticMeshComponent* StaticMeshComponent;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    // GravityComponent
    UWorldGravity* GravityComponent;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    // ClickableComponent
    UClickableComponent* ClickableComponent;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    // SlotsComponent
    USlotsComponent* SlotsComponent;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FSlotReference EmplacementSlot;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlotReference CurrentSlot;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText ItemName;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Can this item be directly attached to the body of an object (like packagers and dynamite do)?
    bool SlotQueryAllowBodyPlacement;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTransform OddTierBodyOffset;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool OffsetOddTiers;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector HoverAxis;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // no idea
    float HoverHeight;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IndicatorUseAnimInstance;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool WeldAsChild;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseHoverForward;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector HoverForward;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // no idea
    bool IgnoreBodySlotForHover;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // The height of the printer, overrides the default determined height value if defined
    float PrinterHeight;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // The tier of the object. 1 = T1, 2 = T2, etc. Controls fallback slot size, default package size, as well as walking speed
    int32 ToolMoveTier;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    // Can this item be picked up and moved around with the cursor?
    bool IsMovable;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AlwaysMovePhysical;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ItemWorldScale;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SlotScale;
    
private:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_ItemState, meta=(AllowPrivateAccess=true))
    FPhysicalItemReplicatedState ReplicatedState;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* DefaultPhysicalMaterial;
    
public:
    APhysicalItem(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void StartItemInWorld();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void StartInWorld();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool ShouldPickUp(UPrimitiveComponent* PrimComponent);
    
    UFUNCTION(BlueprintCallable)
    void SetWorldPhysics();
    
    UFUNCTION(BlueprintCallable)
    void SetPuppetPhysics();
    
    UFUNCTION(BlueprintCallable)
    void SetPhysicsState(EPhysicalItemMotionState State, USceneComponent* AttachParent, const FName& SocketName, bool weld);
    
    UFUNCTION(BlueprintCallable)
    void SetIndicatorPhysics();
    
    UFUNCTION(BlueprintCallable)
    void SetAttachPhysics(USceneComponent* Component, const FName& SocketName, bool DeWeld);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerTakePossession(APawn* controllingPawn, bool PhysicalMovement);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSlotSetItem(FSlotReference ItemSlot, FSlotReference sourceTransitionSlot, bool useSourceTransform, bool FromTool);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSlotReleaseItem(bool NewOwner, bool FromTool, float RandomForce);
    
private:
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerSlotEmplaceItem(FSlotReference Slot, bool SnapTo, bool weld);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerReleasePossession(UPrimitiveComponent* HitComponent, bool NewTerrainComponent, FVector_NetQuantize HitLocation, FVector_NetQuantize HitNormal);
    
private:
    UFUNCTION(Server, Unreliable, WithValidation)
    void ServerMove(FVector_NetQuantize100 ClientLoc, float Scale, uint32 clientRot, uint8 ClientRoll);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ReleasedFromSlot(bool FromTool, bool NewOwner);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FTransform PlacementTransform(const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PlacedInSlot(FSlotReference Slot, bool FromTool);
    
    UFUNCTION(BlueprintCallable)
    void PickUpFromWorld(bool PhysicalMovement);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void PickedUpFromWorld();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_ItemState(FPhysicalItemReplicatedState OldState);
    
public:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastSetFullyEmplaced(FSlotReference Slot, int32 SubSlotIndex);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastReleasedFromSlot(bool FromTool, bool NewOwner);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastPlacedInSlot(FSlotReference Slot, bool FromTool);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastPickedUpFromWorld(bool PhysicalMovement);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastDroppedInWorld(UPrimitiveComponent* Component, bool NewTerrainComponent, const FVector& Point, const FVector& Normal);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool Movable(int32 ToolTier);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool IsLarge();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    // The height of the printer, overrides the default determined height value if defined
    float GetPrinterHeight() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetPickupToolTier();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APhysicalItem* GetPickupItemDefault();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EPhysicalItemMotionState GetMotionState();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetItemTypeDefaultScale(TSubclassOf<APhysicalItem> Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<UItemType> GetItemType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FText GetItemName() const;
    
    UFUNCTION(BlueprintCallable)
    UWorldGravity* GetGravity();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TSubclassOf<UItemType> GetContainedSubItemType() const;
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    UChildSlotComponent* GetBodySlotLegacy() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FSlotReference GetBodySlot() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetBaseLocation();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DroppedInWorld(UPrimitiveComponent* Component, bool NewTerrainComponent, const FVector& Point, const FVector& Normal);
    
    UFUNCTION(BlueprintCallable)
    void DropInWorld(UPrimitiveComponent* Component, bool NewTerrainComponent, const FVector& Point, const FVector& Normal);
    
};

