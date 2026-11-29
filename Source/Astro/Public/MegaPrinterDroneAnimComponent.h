#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "DroneAnimConfigParameters.h"
#include "EMegaPrinterDroneAnimMode.h"
#include "EMegaPrinterDroneAnimState.h"
#include "OnMegaPrinterDroneAnimModeChangedDelegate.h"
#include "OnMegaPrinterDroneAnimStateChangedDelegate.h"
#include "ProgressionDroneAnimData.h"
#include "ReplicatedDroneAnimData.h"
#include "MegaPrinterDroneAnimComponent.generated.h"

class AMegaPrinterDrone;
class UAstroSaveCustomArchiveProxy;
class UMegastructurePrinterLogicComponent;
class UPowerComponent;
class USceneComponent;
class USlotsComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UMegaPrinterDroneAnimComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMegaPrinterDroneAnimModeChanged OnMegaPrinterDroneAnimModeChanged;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnMegaPrinterDroneAnimStateChanged OnMegaPrinterDroneAnimStateChanged;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float MegaStructureRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FDroneAnimConfigParameters ConfigParameters;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_DroneAnimDataAtomic, meta=(AllowPrivateAccess=true))
    FReplicatedDroneAnimData REP_DroneAnimData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    EMegaPrinterDroneAnimMode AnimMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    EMegaPrinterDroneAnimState AnimState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FProgressionDroneAnimData ProgressData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float Acceleration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float Deceleration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float AccelDecelRatio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float UpliftTargetDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float MegastructureHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVector DroneWorldPosition;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float PlatformToPrintEdgeHorizontalDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float PlatformToPrintEdgeVerticalDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FVector DronePrintEdgeToMegastructurePrintEdge;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float AbsDroneSlotZ;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float AbsDroneSlotUpliftedZ;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float RelDroneSlotUpliftedZ;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float AbsPrintEdgeZ;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FTransform MegastructureTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 bIsOnPlanet: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 bComputedAnimationReferenceValues: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    AMegaPrinterDrone* dronePrinter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    USceneComponent* megastructureSlotSceneComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UMegastructurePrinterLogicComponent* PrinterLogicComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USlotsComponent* SlotsComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UPowerComponent* PowerComponent;
    
public:
    UMegaPrinterDroneAnimComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

protected:
    UFUNCTION(BlueprintCallable)
    void TryCacheComponents();
    
    UFUNCTION(BlueprintCallable)
    void TickAnim(float DeltaSeconds);
    
    UFUNCTION(BlueprintCallable)
    void SetMegastructureSlotSceneComponent(USceneComponent* NewMegastructureSlotSceneComponent);
    
    UFUNCTION(BlueprintCallable)
    void SetMegastructureRadius(const float Radius);
    
    UFUNCTION(BlueprintCallable)
    void SetDronePrinter(AMegaPrinterDrone* NewDronePrinter, const bool bDeactivateThrustersFX);
    
public:
    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* proxy);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_DroneAnimDataAtomic(const FReplicatedDroneAnimData& prevDroneAnimData);
    
    UFUNCTION(BlueprintCallable)
    void KickOffAnimState(const EMegaPrinterDroneAnimMode toAnimMode);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetDebugString() const;
    
    UFUNCTION(BlueprintCallable)
    void ComputeAnimationReferenceValues();
    
};

