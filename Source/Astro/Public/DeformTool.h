#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Engine/EngineTypes.h"
#include "ClickResult.h"
#include "DeformType.h"
#include "EAugmentProperty.h"
#include "EDeformToolSedimentTankReservesState.h"
#include "PhysicalItem.h"
#include "ReplicatedAugmentState.h"
#include "ReplicatedBrushState.h"
//#include "SignalDelegate.h"
#include "Templates/SubclassOf.h"
#include "TerrainMaterial.h"
#include "DeformTool.generated.h"

class AActor;
class AAstroPlanet;
class APlayController;
class ATerrainBrush;
//class UActivation;
class UAugmentComponent;
class UClickQuery;
class UDeformEventReceiver;
class UDeformTargetComponent;
class UDeformToolCameraContext;
class UGlobalContext;
class UItemType;
class UPowerComponent;
class USceneComponent;

UCLASS(Blueprintable)
class ASTRO_API ADeformTool : public APhysicalItem {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor NeutralTerrainColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPowerComponent* PowerComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    DeformType Operation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector HitLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector HitNormal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ToolActive;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BaseBrushDeformationScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BaseBrushIndicatorScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float BaseDeformationItensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SphereCastRatio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LerpRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PlayerSafeZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ToolRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LowPowerMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DeformTier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SedimentBaseRate;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SedimentDeformationRatio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SedimentFullySuppliedAmount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UItemType> SedimentItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UItemType> CanisterItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXFrequency;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXSubtractVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXAddVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXRadialVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXSubtractVelocityRandomness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXScaleRandomness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXSubtractSpawnHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FXAddSpawnHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AActor> DeformFXActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ATerrainBrush> TerrainBrushActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsOwnedTool;
    
//    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    UActivation* usingTool;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    APlayController* OwningController;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ATerrainBrush* TerrainBrush;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* FXSpawnComponent;
    
//    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnSampledTerrainMaterialChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDeformEventReceiver* EventReceiver;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTerrainMaterial SampledTerrainMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTerrainMaterial AnalyzedTerrainMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTerrainMaterial TerrainBrushMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    EDeformToolSedimentTankReservesState bSedimentTankReservesState;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDeformToolCameraContext* CameraContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGlobalContext* GlobalContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnReplicated_SampledTerrainColor, meta=(AllowPrivateAccess=true))
    FLinearColor SampledTerrainColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FReplicatedBrushState RepBrushState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    FReplicatedAugmentState RepAugmentState;
    
    UPROPERTY(EditAnywhere, meta=(AllowPrivateAccess=true))
    uint32 BrushMaterialIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bDeformationActive: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    uint8 bDeformationFullPower: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float TotalSedimentAvailable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float TotalSedimentCapacity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UAugmentComponent*> AttachedAugments;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TMap<EAugmentProperty, UAugmentComponent*> EquippedAugmentsByProperty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UAugmentComponent*> EquippedAugments;
    
public:
    ADeformTool(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    bool UpdateTerrainSample(AAstroPlanet* Planet, const FVector& Location);
    
    UFUNCTION(BlueprintCallable)
    void UpdateAugmentModifiedProperties();
    
    UFUNCTION(BlueprintCallable)
    void TryEquipAugment(UAugmentComponent* augment, EAugmentProperty augmentProperty);
    
    UFUNCTION(BlueprintCallable)
    void ToolClickQuery(UClickQuery* ClickQuery);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    TSubclassOf<UItemType> TakeTerrainResource();
    
private:
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerSendSampledTerrainUpdate(const FVector& Location);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerSendBrushUpdates(const FReplicatedBrushState& repState);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerEndDeforming();
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerDoDeformTarget(UDeformTargetComponent* deformTarget);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerBeginDeforming();
    
    UFUNCTION(BlueprintCallable)
    void PhysicalItemUnslotted(APhysicalItem* ItemOwner);
    
    UFUNCTION(BlueprintCallable)
    void PhysicalItemSlotted(APhysicalItem* ItemOwner);
    
    UFUNCTION(BlueprintCallable)
    void OnReplicated_SampledTerrainColor();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnInteraction(const FClickResult& Click);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnDeformBegin();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnBrushSpawn();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool InteractActorTick(AActor* interactActor);
    
private:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasTankReservesNecessaryToAdditivelyDeform();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool HasSpaceLeftInTanks();
    
    UFUNCTION(BlueprintCallable)
    void HandleTerrainTool(APlayController* Controller, const FHitResult& toolHit, const FClickResult& ClickResult, bool startedInteraction, bool isUsingTool, bool justActivated, bool canUse);
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSedimentFlowRate();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSedimentAvailable();
    
private:
    UFUNCTION(BlueprintCallable)
    bool GetPowerLevelInhibitedFromAugment();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetOwnerBackpackRasied();
    
private:
    UFUNCTION(BlueprintCallable)
    FTerrainMaterial GetMaterialFromAugment();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    bool GetIsDeforming();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool GetIsActive();
    
private:
    UFUNCTION(BlueprintCallable)
    bool GetFixedAlignmentFromAugment();
    
public:
    UFUNCTION(BlueprintCallable)
    float GetEffectiveIndicatorScale();
    
    UFUNCTION(BlueprintCallable)
    float GetEffectiveDeformationIntensity();
    
    UFUNCTION(BlueprintCallable)
    float GetEffectiveBrushScale();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    FVector GetDeformLocation();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetDeformationIsActive();
    
private:
    UFUNCTION(BlueprintCallable)
    float GetDeformationIntensityModifierFromAugment();
    
    UFUNCTION(BlueprintCallable)
    float GetBrushSizeModifierFromAugment();
    
    UFUNCTION(BlueprintCallable)
    void DetermineSedimentTankAmount();
    
    UFUNCTION(BlueprintCallable)
    void Deactivated();
    
    UFUNCTION(BlueprintCallable)
    void CycleModeRight();
    
    UFUNCTION(BlueprintCallable)
    void CycleModeLeft();
    
    UFUNCTION(BlueprintCallable)
    void CheckAugmentsHavePower();
    
    UFUNCTION(BlueprintCallable)
    void ChangeInAttachedAugments();
    
public:
    UFUNCTION(BlueprintCallable)
    void AdjustSedimentTankAmountFromDeformationDelta(float deformationDelta);
    
private:
    UFUNCTION(BlueprintCallable)
    void Activated();
    
};

