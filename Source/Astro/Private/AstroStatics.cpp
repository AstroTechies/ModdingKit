#include "AstroStatics.h"
#include "Templates/SubclassOf.h"

UAstroStatics::UAstroStatics() {
}

FVector2D UAstroStatics::WorldLocationToScreenLocationOffset(UObject* WorldContextObject, const FVector& WorldLocation, const FVector2D& WorldOffset) {
    return FVector2D{};
}

FVector2D UAstroStatics::WorldLocationToScreenLocation(UObject* WorldContextObject, const FVector& WorldLocation) {
    return FVector2D{};
}

FVector UAstroStatics::VInterpCombo(const FVector& Current, const FVector& Target, float ConstantSpeed, float MultiplicativeSpeed, float DeltaTime) {
    return FVector{};
}

FVector UAstroStatics::VelocityAtWorldLocation(UPrimitiveComponent* Component, FVector Location) {
    return FVector{};
}

void UAstroStatics::UpdatePhysicsConstraintFrames(UPhysicsConstraintComponent* Component) {
}

void UAstroStatics::ToggleUMGHidden(UWidget* Widget, ESlateVisibility VisibleState) {
}

bool UAstroStatics::SweepPrimitiveComponentByProfile(UPrimitiveComponent* Component, const FVector& Start, const FVector& End, FHitResult& OutHit, FName Profile) {
    return false;
}

bool UAstroStatics::SweepPrimitiveComponent(UPrimitiveComponent* Component, const FVector& Start, const FVector& End, FHitResult& OutHit) {
    return false;
}

int32 UAstroStatics::StringChecksum(const FString& String, int32 Hash) {
    return 0;
}

float UAstroStatics::Sinusoid(float Speed, UObject* WorldContextObject) {
    return 0.0f;
}

void UAstroStatics::SetWeldedComponentLocation(UPrimitiveComponent* Component, const FVector& WorldLocation) {
}

void UAstroStatics::SetUIEnabled(UPrimitiveComponent* Component, bool Enable) {
}

void UAstroStatics::SetTraceEnabled(UPrimitiveComponent* Component, bool Enabled) {
}

void UAstroStatics::SetTraceAndCollisionEnabled(UPrimitiveComponent* Component, bool Enabled) {
}

FTimerHandle UAstroStatics::SetTimerFromFunctionWithDelay(UObject* Object, const FString& FunctionName, float Time, bool bLooping, float InitialDelay) {
    return FTimerHandle{};
}

int32 UAstroStatics::SetStateFirstAvailableSaveSlot(UObject* WorldContextObject) {
    return 0;
}

void UAstroStatics::SetPostProcessVignetting(const FPostProcessSettings& InSettings, FPostProcessSettings& OutSettings, float Value) {
}

void UAstroStatics::SetPostProcessLensFlare(const FPostProcessSettings& InSettings, FPostProcessSettings& OutSettings, float Value) {
}

void UAstroStatics::SetNearClippingPlane(float Distance) {
}

void UAstroStatics::SetCuePlaying(UAudioComponent* Sound, bool Play, float Fade) {
}

void UAstroStatics::SetCreativeModeTerrainColor(FLinearColor Color) {
}

void UAstroStatics::SetCollisionEnabled(UPrimitiveComponent* Component, bool Enabled) {
}

void UAstroStatics::SetChildActorPhysics(UChildActorComponent* ChildActor, bool Physics, bool Collision) {
}

void UAstroStatics::SetAllVectorParameterValue(TArray<UMaterialInstanceDynamic*> DynamicInstances, FName Parameter, FLinearColor Value) {
}

void UAstroStatics::SetAllScalarParameterValue(TArray<UMaterialInstanceDynamic*> DynamicInstances, FName Parameter, float Value) {
}

void UAstroStatics::SetAllMaterial(AActor* Actor, UMaterialInterface* Material) {
}

void UAstroStatics::SetAllComponentMaterial(UPrimitiveComponent* Component, UMaterialInterface* Material) {
}

void UAstroStatics::SetActorUp(AActor* Actor, const FVector& Forward) {
}

void UAstroStatics::SetActorTraceEnabled(AActor* Actor, bool Enabled) {
}

void UAstroStatics::SetActorSimulatePhysics(AActor* Actor, bool Simulate) {
}

void UAstroStatics::SetActorRight(AActor* Actor, const FVector& Forward) {
}

void UAstroStatics::SetActorForward(AActor* Actor, const FVector& Forward) {
}

void UAstroStatics::SetActorCollisionEnabled(AActor* Actor, bool Enabled) {
}

int32 UAstroStatics::SaveSlotCount() {
    return 0;
}

void UAstroStatics::SaveGameAuto(UObject* WorldContextObject) {
}

void UAstroStatics::SaveGame(const FString& Name, UObject* WorldContextObject) {
}

int32 UAstroStatics::RollIntegerIncrement(int32 Value, int32 Max) {
    return 0;
}

int32 UAstroStatics::RollIntegerDecrement(int32 Value, int32 Max) {
    return 0;
}

void UAstroStatics::PopulateSpawnableObjects(UPanelWidget* Widget) {
}

void UAstroStatics::PopulateSaveGames(UPanelWidget* Widget) {
}

void UAstroStatics::PopulateResourceTypes(UPanelWidget* Widget) {
}

void UAstroStatics::PopulateLoadablePresets(UPanelWidget* Widget) {
}

void UAstroStatics::PlaySound(USoundBase* Sound, UObject* WorldContextObject) {
}

void UAstroStatics::PhysicsConstrain(UPrimitiveComponent* Target, UPrimitiveComponent* Other) {
}

void UAstroStatics::NullInspectObject(UObject* Object) {
}

void UAstroStatics::MarkPrimitiveRenderStateDirty(UPrimitiveComponent* Primitive) {
}

FVector_NetQuantizeNormal UAstroStatics::MakeVectorQuantizeNormal(const FVector& Vector) {
    return FVector_NetQuantizeNormal{};
}

FVector_NetQuantize100 UAstroStatics::MakeVectorQuantize100(const FVector& Vector) {
    return FVector_NetQuantize100{};
}

void UAstroStatics::MakeInert(AActor* Actor) {
}

bool UAstroStatics::LoadGameAuto(UObject* WorldContextObject, int32 SlotIndex) {
    return false;
}

bool UAstroStatics::LoadGame(const FString& Name, UObject* WorldContextObject) {
    return false;
}

float UAstroStatics::LerpToRange(float Min, float Max, float CurrentValue, float TargetLerp, float Alpha) {
    return 0.0f;
}

bool UAstroStatics::IsTrailerBuild(UObject* WorldContextObject) {
    return false;
}

bool UAstroStatics::IsSaveInProgress() {
    return false;
}

bool UAstroStatics::IsReleaseBuild(UObject* WorldContextObject) {
    return false;
}

bool UAstroStatics::IsLocalControlledPawn(APawn* Pawn) {
    return false;
}

bool UAstroStatics::IsAnalyticsEnabled(UObject* WorldContextObject) {
    return false;
}

float UAstroStatics::InterpToRange(float Min, float Max, float CurrentValue, float TargetLerp, float DeltaTime, float Speed) {
    return 0.0f;
}

FTransform UAstroStatics::IdentityTransform() {
    return FTransform{};
}

FVector UAstroStatics::HitLocation(const FHitResult& Hit) {
    return FVector{};
}

FVector UAstroStatics::HitImpactPoint(const FHitResult& Hit) {
    return FVector{};
}

FVector UAstroStatics::HitImpactNormal(const FHitResult& Hit) {
    return FVector{};
}

UPrimitiveComponent* UAstroStatics::HitImpactComponent(const FHitResult& Hit) {
    return NULL;
}

AActor* UAstroStatics::HitImpactActor(const FHitResult& Hit) {
    return NULL;
}

bool UAstroStatics::HasComponentOfType(TSubclassOf<AActor> actorType, TSubclassOf<UActorComponent> ComponentType) {
    return false;
}

FVector2D UAstroStatics::GetWidgetOuterCanvasPosition(UWidget* Widget) {
    return FVector2D{};
}

bool UAstroStatics::GetUseSplitscreen(UObject* WorldContextObject) {
    return false;
}

FIntPoint UAstroStatics::GetScreenResolution() {
    return FIntPoint{};
}

int32 UAstroStatics::GetPreviousAutoSaveIndex(UObject* WorldContextObject, int32 currIndex) {
    return 0;
}

float UAstroStatics::GetPostProcessVignetting(const FPostProcessSettings& Settings) {
    return 0.0f;
}

float UAstroStatics::GetPostProcessLensFlare(const FPostProcessSettings& Settings) {
    return 0.0f;
}

APlayerController* UAstroStatics::GetOwnerPlayerControllerForActor(AActor* Actor) {
    return NULL;
}

APlayerController* UAstroStatics::GetOwnerPlayerController(UActorComponent* Component) {
    return NULL;
}

APawn* UAstroStatics::GetOwnerPawnForActor(AActor* Actor) {
    return NULL;
}

APawn* UAstroStatics::GetOwnerPawn(UActorComponent* Component) {
    return NULL;
}

AActor* UAstroStatics::GetOutermostActor(AActor* Actor) {
    return NULL;
}

int32 UAstroStatics::GetNextAutoSaveIndex(UObject* WorldContextObject, int32 currIndex) {
    return 0;
}

FString UAstroStatics::GetNewestAutoSave(UObject* WorldContextObject) {
    return TEXT("");
}

APawn* UAstroStatics::GetLocalPawn(UObject* WorldContextObject) {
    return NULL;
}

AAstroGameState* UAstroStatics::GetGameState(const UObject* WorldContextObject) {
    return NULL;
}

AAstroGameMode* UAstroStatics::GetGameMode(const UObject* WorldContextObject) {
    return NULL;
}

UAstroGameInstance* UAstroStatics::GetGameInstance(const UObject* WorldContextObject) {
    return NULL;
}

TEnumAsByte<EWindowMode::Type> UAstroStatics::GetFullscreenMode() {
    return EWindowMode::Fullscreen;
}

int32 UAstroStatics::GetCvar_EnableBackpackTrickleCharge() {
    return 0;
}

int32 UAstroStatics::GetCvar_DeformTool_UseTerrainResource() {
    return 0;
}

int32 UAstroStatics::GetCvar_DeformTool_UsePowerDraw() {
    return 0;
}

void UAstroStatics::GetComponentsInChildren(AActor* Actor, TSubclassOf<UActorComponent> Class, TArray<UActorComponent*>& OutComponents) {
}

TArray<USceneComponent*> UAstroStatics::GetComponentParentHierarchy(USceneComponent* Component, bool Inclusive) {
    return TArray<USceneComponent*>();
}

void UAstroStatics::GetChildrenRecursive(AActor* Actor, TArray<AActor*>& OutActors, bool Inclusive) {
}

FString UAstroStatics::GetBuildVersion() {
    return TEXT("");
}

int32 UAstroStatics::GetAutoSaveSlotIndex(const FString& str) {
    return 0;
}

AActor* UAstroStatics::GetAttachParentActor(AActor* Actor) {
    return NULL;
}

TArray<AActor*> UAstroStatics::GetActorParentHierarchy(AActor* Actor, bool Inclusive) {
    return TArray<AActor*>();
}

FRotator UAstroStatics::FromToRotation(const FVector& From, const FVector& To) {
    return FRotator{};
}

float UAstroStatics::FInterpCombo(float Current, float Target, float ConstantSpeed, float MultiplicativeSpeed, float DeltaTime) {
    return 0.0f;
}

FRotator UAstroStatics::FindBetween(FVector A, FVector B) {
    return FRotator{};
}

void UAstroStatics::EnqueueSkeletalMeshPlayRate(USkeletalMeshComponent* Mesh, float Rate) {
}

void UAstroStatics::DisplayLoadingUMG(APlayerController* PlayerController) {
}

void UAstroStatics::DestroyChildActors(AActor* Actor) {
}

void UAstroStatics::DeleteSaveAtIndex(UObject* WorldContextObject, int32 SlotIndex) {
}

void UAstroStatics::DeleteAllSaves(UObject* WorldContextObject) {
}

UMaterialInstanceDynamic* UAstroStatics::CreatePostprocessMaterialDynamic(int32 Index, UPostProcessComponent* PostProcess) {
    return NULL;
}

TArray<UMaterialInstanceDynamic*> UAstroStatics::CreateAllDynamicMaterialInstances(AActor* Actor, UMaterialInterface* Material) {
    return TArray<UMaterialInstanceDynamic*>();
}

TArray<UMaterialInstanceDynamic*> UAstroStatics::CreateAllComponentDynamicMaterialInstances(UPrimitiveComponent* Component, UMaterialInterface* Material) {
    return TArray<UMaterialInstanceDynamic*>();
}

UMaterialInstanceDynamic* UAstroStatics::CreateAllComponentDynamicMaterialInstance(UPrimitiveComponent* Component, UMaterialInterface* Material) {
    return NULL;
}

FTransform UAstroStatics::ConvertToRelativeTransform(const FTransform& ParentTransform, const FTransform& Transform) {
    return FTransform{};
}

FVector UAstroStatics::ClosestPointOnLine(const FVector& LineStart, const FVector& LineEnd, const FVector& Point, float& T) {
    return FVector{};
}

void UAstroStatics::ChangeMap(const FString& MapPackage, UObject* WorldContextObject, float MapSwitchDelayOverride) {
}

int32 UAstroStatics::CastPhysicalSurfaceToInteger(TEnumAsByte<EPhysicalSurface> surface) {
    return 0;
}

TArray<int32> UAstroStatics::AvailableAutoSaves(UObject* WorldContextObject, TArray<FDateTime>& OutDates) {
    return TArray<int32>();
}

void UAstroStatics::AddPostProcessBlendableMaterial(const FPostProcessSettings& InSettings, FPostProcessSettings& OutSettings, UMaterial* Material) {
}

bool UAstroStatics::ActorSimulatingPhysics(AActor* Actor) {
    return false;
}

bool UAstroStatics::ActorOnClickedBound(AActor* Actor) {
    return false;
}

void UAstroStatics::ActorCallOnClicked(AActor* Actor) {
}


