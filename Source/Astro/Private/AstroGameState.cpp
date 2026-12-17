#include "AstroGameState.h"
#include "Net/UnrealNetwork.h"
#include "RewardState.h"
#include "RewardSystem.h"
#include "Templates/SubclassOf.h"

AAstroGameState::AAstroGameState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
//    this->bSaveGameRelevant = true;
    this->GameSpeed = 1.00f;
//    this->DeformToolActivation = NULL;
    this->TutorialInteractionMode = false;
    this->TutorialSurvivalMode = false;
    this->TutorialSlowMovement = false;
    this->MapLoadedFromSave = false;
    this->SaveGamePermitted = true;
    this->SaveSlotIndex = 0;
    this->WindValue = 0.00f;
    this->RewardSystem = CreateDefaultSubobject<URewardSystem>(TEXT("PrimaryRewardSystem"));
    this->RewardState = CreateDefaultSubobject<URewardState>(TEXT("GameRewardState"));
}

void AAstroGameState::UpdatePowerGrid() {
}

void AAstroGameState::SetCurrentObjective(FName Name) {
}

void AAstroGameState::SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy) {
}

bool AAstroGameState::NotifyTutorial(FName Name, bool bShowText) {
    return false;
}

void AAstroGameState::MultiSoundFX_Implementation(const FTransform& Transform, USoundBase* Sound, UParticleSystem* Particle) {
}

void AAstroGameState::MulticastExplosionEffects_Implementation(const FTransform& Transform, const TArray<FString>& AudioEffects, const TArray<UParticleSystem*>& ParticleEffects, float Power) {
}

void AAstroGameState::MulticastAudioEventAndVFX_Implementation(const FTransform& Transform, const FString& AudioEvent, UParticleSystem* ParticleEffect) {
}

bool AAstroGameState::IsGravitySimulationEnabled() const {
    return false;
}

URewardSystem* AAstroGameState::GetRewardSystem() const {
    return NULL;
}

URewardState* AAstroGameState::GetRewardState() const {
    return NULL;
}

void AAstroGameState::DoDeformation(const FDeformationParams& Params, bool shouldThrottle) {
}

void AAstroGameState::DisplayResearchPointChange_Implementation(int32 researchPointDelta) {
}

void AAstroGameState::DisplayGrantDurableMessage_Implementation(TSubclassOf<UItemType> itemToUnlock) {
}

bool AAstroGameState::ArePlayerNamesVisible() const {
    return false;
}

bool AAstroGameState::AreBeaconsVisible() const {
    return false;
}

void AAstroGameState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AAstroGameState, GameSpeed);
    DOREPLIFETIME(AAstroGameState, TutorialInteractionMode);
    DOREPLIFETIME(AAstroGameState, TutorialSurvivalMode);
}


