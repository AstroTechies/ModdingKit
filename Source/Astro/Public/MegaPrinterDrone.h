#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "EMegaPrinterDroneAnimMode.h"
#include "EMegaPrinterDroneAnimState.h"
#include "PhysicalItem.h"
#include "MegaPrinterDrone.generated.h"

class UDamageComponent;
class UParticleSystemComponent;

UCLASS(Blueprintable)
class ASTRO_API AMegaPrinterDrone : public APhysicalItem {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D ThrusterParticlesClampRange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ThrusterParticlesScalePower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ThrustersAudioRTPCScalar;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UParticleSystemComponent*> ThrusterParticleSystems;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDamageComponent* DamageComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 bThrustersActive: 1;
    
public:
    AMegaPrinterDrone(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void StopThrustersSFX();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void StartThrustersSFX();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetupAnimBP();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetAnimState(const EMegaPrinterDroneAnimState NewState);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void SetAnimMode(const EMegaPrinterDroneAnimMode newMode);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ScaleThrustersParticles(const float Scale);
    
    UFUNCTION(BlueprintCallable)
    void RegisterThrusterParticleSystems(const TArray<UParticleSystemComponent*>& newThrusters);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ForwardNormalizedMoveSpeedToAnimBP(const float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ForwardCircularPathClockwisenessToAnimBP(const bool bClockwise);
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void ForwardCircularPathAngleToAnimBP(const float Angle);
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void DeactivateThrustersParticles();
    
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void ActivateThrustersParticles();
    
};

