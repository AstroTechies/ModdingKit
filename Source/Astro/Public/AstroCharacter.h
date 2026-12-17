#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Pawn.h"
#include "Engine/NetSerialization.h"
#include "Engine/NetSerialization.h"
#include "Engine/NetSerialization.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "AstroCharacter.generated.h"

class AActor;
class APhysicalItem;
class APlayController;
class UAstroCharacterMovementComponent;
class UCapsuleComponent;
class UControlSymbol;
class UItemType;
class UMaterialInterface;
class USceneComponent;
class USkeletalMeshComponent;
class UStaticMesh;
class UStaticMeshComponent;

UCLASS(Blueprintable)
class AAstroCharacter : public APawn {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* BaseLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FallDampening;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float CurrentSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVector CurrentVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector LastTerrainNormal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Driving;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Dying;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Gesturing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Sprinting;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Walking;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* DrivingActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* AttachOwner;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool Jumped;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool JumpInputReceived;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HoldingItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* HoldingIndicatorMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* HoldingIndicatorMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* HoldingIndicatorDirMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* HoldingIndicatorDirMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* HoldingIndicatorMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* HoldingIndicatorDirMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=UpdateHeldItem, meta=(AllowPrivateAccess=true))
    AActor* HeldItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float grabAnimSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Focusing;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool FocusingRotation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HoldingTool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool BackpackRaised;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WindForce;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector FocusLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=UpdatePlayerIndex, meta=(AllowPrivateAccess=true))
    uint8 AccentMaterialIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=UpdateSuitIndex, meta=(AllowPrivateAccess=true))
    uint8 SuitIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FRotator LookAngle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastGestureTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UAstroCharacterMovementComponent* AstroMovementComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UCapsuleComponent* CapsuleComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USkeletalMeshComponent* MeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector BaseTranslationOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FQuat BaseRotationOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FVector_NetQuantize10 ReplicatedVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 ReplicatedMovementMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString DamageImpactSoundEvent;
    
    AAstroCharacter(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void UpdateSuitIndex();
    
    UFUNCTION(BlueprintCallable)
    void UpdatePlayerIndex();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void UpdateHeldItem();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ToggleDeformTool();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SlotIndicatorClickedView();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SlotIndicatorClicked(const FSlotReference& Slot, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable)
    void SetSuitIndex(uint8 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetSuitBP();
    
    UFUNCTION(BlueprintCallable)
    void SetPlayerIndex(uint8 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetPlayerBP();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void QuickItemClickView(APhysicalItem* Item);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool QuickItemClick(APhysicalItem* Item);
    
    UFUNCTION(BlueprintCallable)
    void PointItem(TSubclassOf<UItemType> ItemType, TSubclassOf<UControlSymbol> PingSymbol, const FVector& Location, const FVector& Normal);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void PlayDamageSound();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnPointItem();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnParentAttach(AActor* Parent, bool Entering);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void MulticastPointItem(TSubclassOf<UItemType> ItemType, TSubclassOf<UControlSymbol> PingSymbol, const FVector_NetQuantize& Location, const FVector_NetQuantizeNormal& Normal);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlayController* GetPlayController();
    
    UFUNCTION(BlueprintCallable)
    FString GetOnlinePlayerName();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    FVector GetHeadLocation();
    
    UFUNCTION(BlueprintCallable)
    void Focus(const FVector& Location, bool rotationOnly);
    
    UFUNCTION(BlueprintCallable)
    void EndFocus();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void DoJump();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool CanSprint();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool CanRotateCharacter();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void CancelIdle();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    float ApplyPowerExternal(int32 Amount);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    int32 ApplyOxygenExternal(int32 Amount);
    
};

