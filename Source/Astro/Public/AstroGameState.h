#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/GameState.h"
#include "DeformationParams.h"
//#include "SignalDelegate.h"
#include "Templates/SubclassOf.h"
//#include "TutorialSignalDelegate.h"
#include "AstroGameState.generated.h"

class AActor;
class APhysicalItem;
//class UActivation;
class UAstroSaveCustomArchiveProxy;
class UItemType;
class UParticleSystem;
class URewardState;
class URewardSystem;
class USoundBase;

UCLASS(Blueprintable)
class AAstroGameState : public AGameState {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float GameSpeed;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FTutorialSignal OnObjectiveSet;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FTutorialSignal OnTutorialNotify;
    
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnStartGameSignal;
    
//    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    UActivation* DeformToolActivation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<APhysicalItem>> AvailableRecipes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool TutorialInteractionMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    bool TutorialSurvivalMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool TutorialSlowMovement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FName CurrentObjective;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FName> TutorialNotifiedList;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool MapLoadedFromSave;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool SaveGamePermitted;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 SaveSlotIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    float WindValue;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<AActor*> SpawnLocations;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URewardSystem* RewardSystem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    URewardState* RewardState;
    
public:
    AAstroGameState(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdatePowerGrid();
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentObjective(FName Name);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy);
    
public:
    UFUNCTION(BlueprintCallable)
    bool NotifyTutorial(FName Name, bool bShowText);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void MultiSoundFX(const FTransform& Transform, USoundBase* Sound, UParticleSystem* Particle);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void MulticastExplosionEffects(const FTransform& Transform, const TArray<FString>& AudioEffects, const TArray<UParticleSystem*>& ParticleEffects, float Power);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Unreliable)
    void MulticastAudioEventAndVFX(const FTransform& Transform, const FString& AudioEvent, UParticleSystem* ParticleEffect);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsGravitySimulationEnabled() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    URewardSystem* GetRewardSystem() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    URewardState* GetRewardState() const;
    
    UFUNCTION(BlueprintCallable)
    void DoDeformation(const FDeformationParams& Params, bool shouldThrottle);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void DisplayResearchPointChange(int32 researchPointDelta);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void DisplayGrantDurableMessage(TSubclassOf<UItemType> itemToUnlock);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool ArePlayerNamesVisible() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool AreBeaconsVisible() const;
    
};

