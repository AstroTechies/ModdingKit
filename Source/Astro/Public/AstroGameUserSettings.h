#pragma once
#include "CoreMinimal.h"
#include "GameFramework/GameUserSettings.h"
#include "GameFramework/GameUserSettings.h"
#include "GameFramework/PlayerInput.h"
#include "GameFramework/PlayerInput.h"
#include "InputCoreTypes.h"
#include "AstroGameUserSettings.generated.h"

class APlayController;
class UAstroGameUserSettings;

UCLASS(Blueprintable, Config=Engine)
class ASTRO_API UAstroGameUserSettings : public UGameUserSettings {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString Language;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Brightness;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MouseSensitivity;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MusicVol;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SoundFXVol;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VoiceVol;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AmbientVol;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool InvertedCameraYAxixMouse;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHoldToSprintMouse;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool InvertedCameraYAxisGamepad;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool bHoldToSprintGamepad;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinDecoratorInstancedLODDistance;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MinDecoratorLODDistance;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    float DecoratorLODMultiplier;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MaxPlayers;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AllowInitialPlanetSelection;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FInputActionKeyMapping> ActionMappings;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FInputAxisKeyMapping> AxisMappings;
    
    UPROPERTY(BlueprintReadWrite, Config, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 DefaultInputSettingsChecksum;
    
public:
    UAstroGameUserSettings();

    UFUNCTION(BlueprintCallable)
    void SetWindowMode(TEnumAsByte<EWindowMode::Type> InWindowMode);
    
    UFUNCTION(BlueprintCallable)
    void SetVSync(bool InbVSync);
    
    UFUNCTION(BlueprintCallable)
    void SetVoiceVolume(float InVoiceVolume);
    
    UFUNCTION(BlueprintCallable)
    void SetupInputMappings(APlayController* PlayController);
    
    UFUNCTION(BlueprintCallable)
    void SetToDefaults();
    
    UFUNCTION(BlueprintCallable)
    void SetSfxVolume(float InSfxVolume);
    
    UFUNCTION(BlueprintCallable)
    void SetMusicVolume(float InMusicVolume);
    
    UFUNCTION(BlueprintCallable)
    void SetMouseSensitivity(int32 InMouseSensitivity);
    
    UFUNCTION(BlueprintCallable)
    void SetMaxPlayers(int32 InMaxPlayers);
    
    UFUNCTION(BlueprintCallable)
    void SetLanguage(const FString& InLanguage);
    
    UFUNCTION(BlueprintCallable)
    void SetInvertedCameraYAxisMouse(bool InInvertedCameraYAxixMouse);
    
    UFUNCTION(BlueprintCallable)
    void SetInvertedCameraYAxisGamepad(bool InInvertedCameraYAxisGamepad);
    
    UFUNCTION(BlueprintCallable)
    void SetHoldToSprintMouse(bool InHoldToSprint);
    
    UFUNCTION(BlueprintCallable)
    void SetHoldToSprintGamepad(bool InHoldToSprint);
    
    UFUNCTION(BlueprintCallable)
    void SetFpsLimit(float InFpsLimit);
    
    UFUNCTION(BlueprintCallable)
    void SetBrightness(int32 InBrightness);
    
    UFUNCTION(BlueprintCallable)
    void SetAmbientVolume(float InAmbientVolume);
    
    UFUNCTION(BlueprintCallable)
    void SetAllowInitialPlanetSelection(bool InAllowInitialPlanetSelection);
    
    UFUNCTION(BlueprintCallable)
    void RestoreInputDefaults(APlayController* PlayController);
    
    UFUNCTION(BlueprintCallable)
    void RemoveInputAxisMapping(FKey Key, FName AxisName, float Scale);
    
    UFUNCTION(BlueprintCallable)
    void RemoveInputActionMapping(FKey Key, FName ActionName);
    
    UFUNCTION(BlueprintCallable)
    void LoadSettings(bool bForceReload);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TEnumAsByte<EWindowMode::Type> GetWindowMode() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetVSync() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetVoiceVolume() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetSfxVolume() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetMusicVolume() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMouseSensitivity() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetMaxPlayers() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FString GetLanguage() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetInvertedCameraYAxisMouse() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetInvertedCameraYAxisGamepad() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FInputAxisKeyMapping> GetInputAxisMappingKeys(FName AxisName, float Scale) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FInputAxisKeyMapping GetInputAxisMapping(FKey Key) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FName> GetInputActionMappingNames(FKey Key) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<FInputActionKeyMapping> GetInputActionMappingKeys(FName ActionName) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetHoldToSprintMouse() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetHoldToSprintGamepad() const;
    
    UFUNCTION(BlueprintCallable)
    float GetFpsLimit();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetBrightness() const;
    
    UFUNCTION(BlueprintCallable)
    static UAstroGameUserSettings* GetAstroGameUserSettings();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetAmbientVolume() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetAllowInitialPlanetSelection() const;
    
    UFUNCTION(BlueprintCallable)
    bool DoesKeyMatchActionMapping(FName ActionName, FKey Key);
    
    UFUNCTION(BlueprintCallable)
    static float BrightnessToGamma(int32 InBrightness);
    
    UFUNCTION(BlueprintCallable)
    void AssignInputAxisMapping(FKey Key, FName AxisName, float Scale);
    
    UFUNCTION(BlueprintCallable)
    void AssignInputActionMapping(FKey Key, FName ActionName);
    
    UFUNCTION(BlueprintCallable)
    void ApplySettings(bool bCheckForCommandLineOverrides);
    
    UFUNCTION(BlueprintCallable)
    void ApplySensitivitySettings(APlayController* PlayController);
    
    UFUNCTION(BlueprintCallable)
    void ApplyNonResolutionSettings();
    
    UFUNCTION(BlueprintCallable)
    void ApplyAxisMappings(APlayController* PlayController);
    
    UFUNCTION(BlueprintCallable)
    void ApplyActionMappings(APlayController* PlayController);
    
};

