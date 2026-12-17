#include "AstroGameUserSettings.h"

UAstroGameUserSettings::UAstroGameUserSettings() {
    this->Brightness = 0;
    this->MouseSensitivity = 11;
    this->MusicVol = 1.00f;
    this->SoundFXVol = 1.00f;
    this->VoiceVol = 1.00f;
    this->AmbientVol = 1.00f;
    this->InvertedCameraYAxixMouse = false;
    this->bHoldToSprintMouse = true;
    this->InvertedCameraYAxisGamepad = false;
    this->bHoldToSprintGamepad = false;
    this->MinDecoratorInstancedLODDistance = 4000.00f;
    this->MinDecoratorLODDistance = 12000.00f;
    this->DecoratorLODMultiplier = 220.00f;
    this->MaxPlayers = 4;
    this->AllowInitialPlanetSelection = false;
    this->ActionMappings.AddDefaulted(46);
    this->AxisMappings.AddDefaulted(34);
    this->DefaultInputSettingsChecksum = -1585995619;
}

void UAstroGameUserSettings::SetWindowMode(TEnumAsByte<EWindowMode::Type> InWindowMode) {
}

void UAstroGameUserSettings::SetVSync(bool InbVSync) {
}

void UAstroGameUserSettings::SetVoiceVolume(float InVoiceVolume) {
}

void UAstroGameUserSettings::SetupInputMappings(APlayController* PlayController) {
}

void UAstroGameUserSettings::SetToDefaults() {
}

void UAstroGameUserSettings::SetSfxVolume(float InSfxVolume) {
}

void UAstroGameUserSettings::SetMusicVolume(float InMusicVolume) {
}

void UAstroGameUserSettings::SetMouseSensitivity(int32 InMouseSensitivity) {
}

void UAstroGameUserSettings::SetMaxPlayers(int32 InMaxPlayers) {
}

void UAstroGameUserSettings::SetLanguage(const FString& InLanguage) {
}

void UAstroGameUserSettings::SetInvertedCameraYAxisMouse(bool InInvertedCameraYAxixMouse) {
}

void UAstroGameUserSettings::SetInvertedCameraYAxisGamepad(bool InInvertedCameraYAxisGamepad) {
}

void UAstroGameUserSettings::SetHoldToSprintMouse(bool InHoldToSprint) {
}

void UAstroGameUserSettings::SetHoldToSprintGamepad(bool InHoldToSprint) {
}

void UAstroGameUserSettings::SetFpsLimit(float InFpsLimit) {
}

void UAstroGameUserSettings::SetBrightness(int32 InBrightness) {
}

void UAstroGameUserSettings::SetAmbientVolume(float InAmbientVolume) {
}

void UAstroGameUserSettings::SetAllowInitialPlanetSelection(bool InAllowInitialPlanetSelection) {
}

void UAstroGameUserSettings::RestoreInputDefaults(APlayController* PlayController) {
}

void UAstroGameUserSettings::RemoveInputAxisMapping(FKey Key, FName AxisName, float Scale) {
}

void UAstroGameUserSettings::RemoveInputActionMapping(FKey Key, FName ActionName) {
}

void UAstroGameUserSettings::LoadSettings(bool bForceReload) {
}

TEnumAsByte<EWindowMode::Type> UAstroGameUserSettings::GetWindowMode() const {
    return EWindowMode::Fullscreen;
}

bool UAstroGameUserSettings::GetVSync() const {
    return false;
}

float UAstroGameUserSettings::GetVoiceVolume() const {
    return 0.0f;
}

float UAstroGameUserSettings::GetSfxVolume() const {
    return 0.0f;
}

float UAstroGameUserSettings::GetMusicVolume() const {
    return 0.0f;
}

int32 UAstroGameUserSettings::GetMouseSensitivity() const {
    return 0;
}

int32 UAstroGameUserSettings::GetMaxPlayers() const {
    return 0;
}

FString UAstroGameUserSettings::GetLanguage() const {
    return TEXT("");
}

bool UAstroGameUserSettings::GetInvertedCameraYAxisMouse() const {
    return false;
}

bool UAstroGameUserSettings::GetInvertedCameraYAxisGamepad() const {
    return false;
}

TArray<FInputAxisKeyMapping> UAstroGameUserSettings::GetInputAxisMappingKeys(FName AxisName, float Scale) const {
    return TArray<FInputAxisKeyMapping>();
}

FInputAxisKeyMapping UAstroGameUserSettings::GetInputAxisMapping(FKey Key) const {
    return FInputAxisKeyMapping{};
}

TArray<FName> UAstroGameUserSettings::GetInputActionMappingNames(FKey Key) const {
    return TArray<FName>();
}

TArray<FInputActionKeyMapping> UAstroGameUserSettings::GetInputActionMappingKeys(FName ActionName) const {
    return TArray<FInputActionKeyMapping>();
}

bool UAstroGameUserSettings::GetHoldToSprintMouse() const {
    return false;
}

bool UAstroGameUserSettings::GetHoldToSprintGamepad() const {
    return false;
}

float UAstroGameUserSettings::GetFpsLimit() {
    return 0.0f;
}

int32 UAstroGameUserSettings::GetBrightness() const {
    return 0;
}

UAstroGameUserSettings* UAstroGameUserSettings::GetAstroGameUserSettings() {
    return NULL;
}

float UAstroGameUserSettings::GetAmbientVolume() const {
    return 0.0f;
}

bool UAstroGameUserSettings::GetAllowInitialPlanetSelection() const {
    return false;
}

bool UAstroGameUserSettings::DoesKeyMatchActionMapping(FName ActionName, FKey Key) {
    return false;
}

float UAstroGameUserSettings::BrightnessToGamma(int32 InBrightness) {
    return 0.0f;
}

void UAstroGameUserSettings::AssignInputAxisMapping(FKey Key, FName AxisName, float Scale) {
}

void UAstroGameUserSettings::AssignInputActionMapping(FKey Key, FName ActionName) {
}

void UAstroGameUserSettings::ApplySettings(bool bCheckForCommandLineOverrides) {
}

void UAstroGameUserSettings::ApplySensitivitySettings(APlayController* PlayController) {
}

void UAstroGameUserSettings::ApplyNonResolutionSettings() {
}

void UAstroGameUserSettings::ApplyAxisMappings(APlayController* PlayController) {
}

void UAstroGameUserSettings::ApplyActionMappings(APlayController* PlayController) {
}


