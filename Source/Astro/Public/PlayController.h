#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Engine/EngineTypes.h"
#include "Engine/EngineTypes.h"
//#include "ActorClickSignalDelegate.h"
#include "AstroPlayerController.h"
//#include "BodySelectionSignalDelegate.h"
#include "ClickResult.h"
#include "ECameraMode.h"
#include "EClickBehavior.h"
#include "EHandState.h"
//#include "PlanetClickSignalDelegate.h"
#include "QuickSelection.h"
//#include "SignalDelegate.h"
#include "Templates/SubclassOf.h"
#include "PlayController.generated.h"

class AActor;
class AAstroCharacter;
class ACameraRigActor;
class AIconRigNative;
class APhysicalItem;
class ASolarBody;
class UBackpackCameraContext;
class UCameraComponent;
class UControlComponent;
class UMaterialInstanceDynamic;
//class UMultiActivation;
class UMultiTool;
class USceneComponent;
class UStaticMesh;
class UStorageChassisComponent;
class UVirtualCursor;

UCLASS(Blueprintable)
class ASTRO_API APlayController : public AAstroPlayerController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EHandState RightHandState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GrabThreshold;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SelectionOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LastRightHandAxis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool QuickSelectionMade;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FQuickSelection TempQuickSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector TargetMultitoolLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MouseZoomTickSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float MouseZoomSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bGeometricZoom: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ToolActiveItem;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ECameraMode CameraMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    AActor* InteractingActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStorageChassisComponent* CurrentTertiary;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 UsingGamepad: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 CurrentClickPrimary: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 PlanetSelection: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    ASolarBody* HomeBody;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 LandSelection: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 IsVirtualCursorActive: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 ExamineClutchEngaged: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FClickResult CurrentClick;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FHitResult CurrentCursorHit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CachedNonzeroMoveDirection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CachedMoveDirection;
    
//    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    UMultiActivation* DisallowPlayerLightsActivation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USceneComponent*> HoveredFacingComponents;
    
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnResourceInfoHover;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UVirtualCursor* VirtualCursor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ACameraRigActor> FreeCamClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ACameraRigActor* FreeCamRig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AIconRigNative> IconRigClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AIconRigNative* IconRig;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* ItemSelectorMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* ItemSelectorMat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* SlottedItemSelectorMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* SlottedItemSelectorMat;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* DefaultSecondarySelectorMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableClickableIndicatorsDisplay;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FBodySelectionSignal OnPlanetSelectionBegin;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnPlanetSelectionEnd;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FBodySelectionSignal OnLandSelectionBegin;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnLandSelectionEnd;
    
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FPlanetClickSignal OnPlanetClick;
    
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FActorClickSignal OnLandClick;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    uint8 bTraceHitLastFrame: 1;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UBackpackCameraContext* BackpackCameraContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 SuitIndex;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<AActor*> SpawnPointStack;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    FTransform SavedCameraTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector2D m_lastMouseLocation;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* LastSecondaryViewActor;
    
public:
    APlayController(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateClickableIndicators();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    bool TransferCurrentQuickItemIntoHandForHolding();
    
    UFUNCTION(BlueprintCallable)
    bool TraceCursorSpoofAtPlayerFeet(FHitResult& OutHit, TEnumAsByte<ECollisionChannel> collisionChannel, FVector traceOffset, AActor* actorToIgnore, float Distance);
    
    UFUNCTION(BlueprintCallable)
    bool TraceCursor(FHitResult& OutHit, TEnumAsByte<ECollisionChannel> collisionChannel, AActor* actorToIgnore, float Distance);
    
    UFUNCTION(BlueprintCallable)
    void TertiaryAction();
    
    UFUNCTION(BlueprintCallable)
    void TeleportToCursor();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool TargetHasAttachParent();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool TargetAllowFreeCam();
    
    UFUNCTION(BlueprintCallable)
    void StopJump();
    
    UFUNCTION(BlueprintCallable)
    void SetSuitIndex(uint8 InSuitIndex);
    
    UFUNCTION(BlueprintCallable)
    void SetSelectionIndicators();
    
    UFUNCTION(BlueprintCallable)
    void SetMousePosition(float X, float Y);
    
    UFUNCTION(BlueprintCallable)
    void SetCurrentSpawnPoint(AActor* Spawn);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerSpawnActorDebug(UClass* objClass);
    
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerSetToolLocation(UControlComponent* ControlComponent, FTransform Transform);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerPlayerCharacterSelectionLaunch(int32 Index, FTransform clientLocation);
    
protected:
    UFUNCTION(BlueprintCallable, BlueprintNativeEvent)
    void SaveGameFixup();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnBackpackToggled(bool backpackEnabled);
    
    UFUNCTION(BlueprintCallable)
    void MouseWheelUp();
    
    UFUNCTION(BlueprintCallable)
    void MouseWheelDown();
    
    UFUNCTION(BlueprintCallable)
    void MouseWheel(float Value);
    
    UFUNCTION(BlueprintCallable)
    void Jump();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsUsingActiveGrabGamepad();
    
    UFUNCTION(BlueprintCallable)
    void InitializeSpawnPointsForPlayer();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AActor* GetTertiaryActor();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USceneComponent* GetSpawnLocation();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AActor* GetSecondaryViewActor();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EClickBehavior GetSecondaryBehavior();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AActor* GetSecondaryActor();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetPrimaryViewIndicatorScale();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USceneComponent* GetPrimaryViewComponent();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AActor* GetPrimaryViewActor();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    EClickBehavior GetPrimaryBehavior();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AActor* GetPrimaryActor();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UMultiTool* GetMultitool();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetCursorVector(FVector& WorldLocation, FVector& WorldDirection);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FRotator GetCameraRotation();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetCameraLocation();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector2D GetCameraInput() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UCameraComponent* GetCamera();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AAstroCharacter* GetAstroCharacter();
    
    UFUNCTION(BlueprintCallable)
    void ExamineEngaged();
    
    UFUNCTION(BlueprintCallable)
    void ExamineDisengaged();
    
    UFUNCTION(BlueprintCallable)
    void EnableVirtualCursor(bool CenterCursor);
    
    UFUNCTION(BlueprintCallable)
    void EnablePlanetSelection(bool Enable, ASolarBody* NewHomeBody);
    
    UFUNCTION(BlueprintCallable)
    void EnableLandSelection(bool Enable, ASolarBody* Body);
    
    UFUNCTION(BlueprintCallable)
    void DropHeldItem();
    
    UFUNCTION(BlueprintCallable)
    void DisableVirtualCursor();
    
    UFUNCTION(BlueprintCallable)
    void DebugFOVUp();
    
    UFUNCTION(BlueprintCallable)
    void DebugFOVDown();
    
    UFUNCTION(BlueprintCallable, Exec)
    void CycleCameraMode();
    
    UFUNCTION(BlueprintCallable)
    bool AttemptToPlaceArbitaryItemInHandForHolding(APhysicalItem* Item);
    
};

