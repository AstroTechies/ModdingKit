#include "AstroGameMode.h"
#include "AstroGameState.h"

AAstroGameMode::AAstroGameMode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->GameStateClass = AAstroGameState::StaticClass();
}

void AAstroGameMode::SwitchLifecycleState(EGameLifecycleState NewState, const FString& reason) {
}

void AAstroGameMode::StartListenServer() {
}

void AAstroGameMode::ShowPower() {
}

void AAstroGameMode::LoadScreenCompleted() {
}

bool AAstroGameMode::IsPackagedBuild() {
    return false;
}

EGameLifecycleState AAstroGameMode::GetCurrentLifecycleState() {
    return EGameLifecycleState::Initializing;
}


