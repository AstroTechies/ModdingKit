#pragma once
#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "OnFullLicenseActivatedDelegate.h"
#include "OnLicenseLostDelegate.h"
#include "OnTrialExpiringSoonDelegate.h"
#include "OnTrialLicenseActivatedDelegate.h"
#include "AstroGameInstance.generated.h"

UCLASS(Blueprintable, NonTransient)
class ASTRO_API UAstroGameInstance : public UGameInstance {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTrialLicenseActivated OnTrialLicenseDetected;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnFullLicenseActivated OnFullLicenseDetected;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnLicenseLost OnLicenseLost;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnTrialExpiringSoon OnLicenseExpiringSoon;
    
    UAstroGameInstance();

    UFUNCTION(BlueprintCallable)
    void StartNetworkGameSession();
    
    UFUNCTION(BlueprintCallable)
    bool IsGameLicenseValid();
    
    UFUNCTION(BlueprintCallable)
    bool IsGameInTrialMode();
    
    UFUNCTION(BlueprintCallable)
    void EndNetworkGameSession();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DebugLicenseOverride(int32 Type);
    
    UFUNCTION(BlueprintCallable, Exec)
    void DebugExpirationOverride();
    
};

