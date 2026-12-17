#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameMode.h"
#include "EGameLifecycleState.h"
#include "OnGameLifecycleStateChangedDelegate.h"
//#include "PlayerJoinSignalDelegate.h"
#include "AstroGameMode.generated.h"

class UWorld;

UCLASS(Blueprintable, MinimalAPI, NonTransient)
class AAstroGameMode : public AGameMode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnGameLifecycleStateChanged OnGameLifecycleStateChanged;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FPlayerJoinSignal OnPlayerJoin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UWorld* NewGameMap;
    
    AAstroGameMode(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SwitchLifecycleState(EGameLifecycleState NewState, const FString& reason);
    
    UFUNCTION(BlueprintCallable)
    void StartListenServer();
    
    UFUNCTION(BlueprintCallable, Exec)
    void ShowPower();
    
    UFUNCTION(BlueprintCallable)
    void LoadScreenCompleted();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsPackagedBuild();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EGameLifecycleState GetCurrentLifecycleState();
    
};

