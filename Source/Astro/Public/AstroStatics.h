#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Engine/EngineTypes.h"
#include "GameFramework/GameUserSettings.h"
#include "Engine/EngineTypes.h"
#include "Engine/Scene.h"
#include "Engine/EngineTypes.h"
#include "Engine/NetSerialization.h"
#include "Engine/NetSerialization.h"
#include "Components/SlateWrapperTypes.h"
#include "Templates/SubclassOf.h"
#include "AstroStatics.generated.h"

class AActor;
class AAstroGameMode;
class AAstroGameState;
class APawn;
class APlayerController;
class UActorComponent;
class UAstroGameInstance;
class UAudioComponent;
class UChildActorComponent;
class UMaterial;
class UMaterialInstanceDynamic;
class UMaterialInterface;
class UObject;
class UPanelWidget;
class UPhysicsConstraintComponent;
class UPostProcessComponent;
class UPrimitiveComponent;
class USceneComponent;
class USkeletalMeshComponent;
class USoundBase;
class UWidget;

UCLASS(Blueprintable)
class ASTRO_API UAstroStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAstroStatics();

    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FVector2D WorldLocationToScreenLocationOffset(UObject* WorldContextObject, const FVector& WorldLocation, const FVector2D& WorldOffset);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FVector2D WorldLocationToScreenLocation(UObject* WorldContextObject, const FVector& WorldLocation);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector VInterpCombo(const FVector& Current, const FVector& Target, float ConstantSpeed, float MultiplicativeSpeed, float DeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector VelocityAtWorldLocation(UPrimitiveComponent* Component, FVector Location);
    
    UFUNCTION(BlueprintCallable)
    static void UpdatePhysicsConstraintFrames(UPhysicsConstraintComponent* Component);
    
    UFUNCTION(BlueprintCallable)
    static void ToggleUMGHidden(UWidget* Widget, ESlateVisibility VisibleState);
    
    UFUNCTION(BlueprintCallable)
    static bool SweepPrimitiveComponentByProfile(UPrimitiveComponent* Component, const FVector& Start, const FVector& End, FHitResult& OutHit, FName Profile);
    
    UFUNCTION(BlueprintCallable)
    static bool SweepPrimitiveComponent(UPrimitiveComponent* Component, const FVector& Start, const FVector& End, FHitResult& OutHit);
    
    UFUNCTION(BlueprintCallable)
    static int32 StringChecksum(const FString& String, int32 Hash);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static float Sinusoid(float Speed, UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void SetWeldedComponentLocation(UPrimitiveComponent* Component, const FVector& WorldLocation);
    
    UFUNCTION(BlueprintCallable)
    static void SetUIEnabled(UPrimitiveComponent* Component, bool Enable);
    
    UFUNCTION(BlueprintCallable)
    static void SetTraceEnabled(UPrimitiveComponent* Component, bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    static void SetTraceAndCollisionEnabled(UPrimitiveComponent* Component, bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    static FTimerHandle SetTimerFromFunctionWithDelay(UObject* Object, const FString& FunctionName, float Time, bool bLooping, float InitialDelay);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 SetStateFirstAvailableSaveSlot(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void SetPostProcessVignetting(const FPostProcessSettings& InSettings, FPostProcessSettings& OutSettings, float Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetPostProcessLensFlare(const FPostProcessSettings& InSettings, FPostProcessSettings& OutSettings, float Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetNearClippingPlane(float Distance);
    
    UFUNCTION(BlueprintCallable)
    static void SetCuePlaying(UAudioComponent* Sound, bool Play, float Fade);
    
    UFUNCTION(BlueprintCallable)
    static void SetCreativeModeTerrainColor(FLinearColor Color);
    
    UFUNCTION(BlueprintCallable)
    static void SetCollisionEnabled(UPrimitiveComponent* Component, bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    static void SetChildActorPhysics(UChildActorComponent* ChildActor, bool Physics, bool Collision);
    
    UFUNCTION(BlueprintCallable)
    static void SetAllVectorParameterValue(TArray<UMaterialInstanceDynamic*> DynamicInstances, FName Parameter, FLinearColor Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetAllScalarParameterValue(TArray<UMaterialInstanceDynamic*> DynamicInstances, FName Parameter, float Value);
    
    UFUNCTION(BlueprintCallable)
    static void SetAllMaterial(AActor* Actor, UMaterialInterface* Material);
    
    UFUNCTION(BlueprintCallable)
    static void SetAllComponentMaterial(UPrimitiveComponent* Component, UMaterialInterface* Material);
    
    UFUNCTION(BlueprintCallable)
    static void SetActorUp(AActor* Actor, const FVector& Forward);
    
    UFUNCTION(BlueprintCallable)
    static void SetActorTraceEnabled(AActor* Actor, bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    static void SetActorSimulatePhysics(AActor* Actor, bool Simulate);
    
    UFUNCTION(BlueprintCallable)
    static void SetActorRight(AActor* Actor, const FVector& Forward);
    
    UFUNCTION(BlueprintCallable)
    static void SetActorForward(AActor* Actor, const FVector& Forward);
    
    UFUNCTION(BlueprintCallable)
    static void SetActorCollisionEnabled(AActor* Actor, bool Enabled);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 SaveSlotCount();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SaveGameAuto(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SaveGame(const FString& Name, UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 RollIntegerIncrement(int32 Value, int32 Max);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 RollIntegerDecrement(int32 Value, int32 Max);
    
    UFUNCTION(BlueprintCallable)
    static void PopulateSpawnableObjects(UPanelWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    static void PopulateSaveGames(UPanelWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    static void PopulateResourceTypes(UPanelWidget* Widget);
    
    UFUNCTION(BlueprintCallable)
    static void PopulateLoadablePresets(UPanelWidget* Widget);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void PlaySound(USoundBase* Sound, UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void PhysicsConstrain(UPrimitiveComponent* Target, UPrimitiveComponent* Other);
    
    UFUNCTION(BlueprintCallable)
    static void NullInspectObject(UObject* Object);
    
    UFUNCTION(BlueprintCallable)
    static void MarkPrimitiveRenderStateDirty(UPrimitiveComponent* Primitive);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector_NetQuantizeNormal MakeVectorQuantizeNormal(const FVector& Vector);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector_NetQuantize100 MakeVectorQuantize100(const FVector& Vector);
    
    UFUNCTION(BlueprintCallable)
    static void MakeInert(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool LoadGameAuto(UObject* WorldContextObject, int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static bool LoadGame(const FString& Name, UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float LerpToRange(float Min, float Max, float CurrentValue, float TargetLerp, float Alpha);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsTrailerBuild(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsSaveInProgress();
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsReleaseBuild(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool IsLocalControlledPawn(APawn* Pawn);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool IsAnalyticsEnabled(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float InterpToRange(float Min, float Max, float CurrentValue, float TargetLerp, float DeltaTime, float Speed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FTransform IdentityTransform();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector HitLocation(const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector HitImpactPoint(const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector HitImpactNormal(const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPrimitiveComponent* HitImpactComponent(const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AActor* HitImpactActor(const FHitResult& Hit);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool HasComponentOfType(TSubclassOf<AActor> actorType, TSubclassOf<UActorComponent> ComponentType);
    
    UFUNCTION(BlueprintCallable)
    static FVector2D GetWidgetOuterCanvasPosition(UWidget* Widget);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetUseSplitscreen(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static FIntPoint GetScreenResolution();
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 GetPreviousAutoSaveIndex(UObject* WorldContextObject, int32 currIndex);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetPostProcessVignetting(const FPostProcessSettings& Settings);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetPostProcessLensFlare(const FPostProcessSettings& Settings);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APlayerController* GetOwnerPlayerControllerForActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APlayerController* GetOwnerPlayerController(UActorComponent* Component);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APawn* GetOwnerPawnForActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static APawn* GetOwnerPawn(UActorComponent* Component);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AActor* GetOutermostActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static int32 GetNextAutoSaveIndex(UObject* WorldContextObject, int32 currIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FString GetNewestAutoSave(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static APawn* GetLocalPawn(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AAstroGameState* GetGameState(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static AAstroGameMode* GetGameMode(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UAstroGameInstance* GetGameInstance(const UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static TEnumAsByte<EWindowMode::Type> GetFullscreenMode();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetCvar_EnableBackpackTrickleCharge();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetCvar_DeformTool_UseTerrainResource();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetCvar_DeformTool_UsePowerDraw();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetComponentsInChildren(AActor* Actor, TSubclassOf<UActorComponent> Class, TArray<UActorComponent*>& OutComponents);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<USceneComponent*> GetComponentParentHierarchy(USceneComponent* Component, bool Inclusive);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static void GetChildrenRecursive(AActor* Actor, TArray<AActor*>& OutActors, bool Inclusive);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FString GetBuildVersion();
    
    UFUNCTION(BlueprintCallable)
    static int32 GetAutoSaveSlotIndex(const FString& str);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AActor* GetAttachParentActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<AActor*> GetActorParentHierarchy(AActor* Actor, bool Inclusive);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FRotator FromToRotation(const FVector& From, const FVector& To);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float FInterpCombo(float Current, float Target, float ConstantSpeed, float MultiplicativeSpeed, float DeltaTime);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FRotator FindBetween(FVector A, FVector B);
    
    UFUNCTION(BlueprintCallable)
    static void EnqueueSkeletalMeshPlayRate(USkeletalMeshComponent* Mesh, float Rate);
    
    UFUNCTION(BlueprintCallable, BlueprintCosmetic)
    static void DisplayLoadingUMG(APlayerController* PlayerController);
    
    UFUNCTION(BlueprintCallable)
    static void DestroyChildActors(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void DeleteSaveAtIndex(UObject* WorldContextObject, int32 SlotIndex);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void DeleteAllSaves(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static UMaterialInstanceDynamic* CreatePostprocessMaterialDynamic(int32 Index, UPostProcessComponent* PostProcess);
    
    UFUNCTION(BlueprintCallable)
    static TArray<UMaterialInstanceDynamic*> CreateAllDynamicMaterialInstances(AActor* Actor, UMaterialInterface* Material);
    
    UFUNCTION(BlueprintCallable)
    static TArray<UMaterialInstanceDynamic*> CreateAllComponentDynamicMaterialInstances(UPrimitiveComponent* Component, UMaterialInterface* Material);
    
    UFUNCTION(BlueprintCallable)
    static UMaterialInstanceDynamic* CreateAllComponentDynamicMaterialInstance(UPrimitiveComponent* Component, UMaterialInterface* Material);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FTransform ConvertToRelativeTransform(const FTransform& ParentTransform, const FTransform& Transform);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector ClosestPointOnLine(const FVector& LineStart, const FVector& LineEnd, const FVector& Point, float& T);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void ChangeMap(const FString& MapPackage, UObject* WorldContextObject, float MapSwitchDelayOverride);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 CastPhysicalSurfaceToInteger(TEnumAsByte<EPhysicalSurface> surface);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static TArray<int32> AvailableAutoSaves(UObject* WorldContextObject, TArray<FDateTime>& OutDates);
    
    UFUNCTION(BlueprintCallable)
    static void AddPostProcessBlendableMaterial(const FPostProcessSettings& InSettings, FPostProcessSettings& OutSettings, UMaterial* Material);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ActorSimulatingPhysics(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool ActorOnClickedBound(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static void ActorCallOnClicked(AActor* Actor);
    
};

