#pragma once
#include "CoreMinimal.h"
#include "EGameLifecycleState.generated.h"

UENUM(BlueprintType)
enum class EGameLifecycleState : uint8 {
    Initializing,
    Loading,
    WaitingForLoadScreen,
    WaitingForSignIn,
    ReadyToStart,
    GameStarted,
    COUNT,
};

