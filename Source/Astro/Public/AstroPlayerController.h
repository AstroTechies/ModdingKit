#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
//CROSS-MODULE INCLUDE V2: -ModuleName=Engine -ObjectName=NetUnstableActorReference -FallbackName=NetUnstableActorReference
#include "GameFramework/PlayerController.h"
#include "Engine/NetSerialization.h"
#include "Engine/NetSerialization.h"
#include "Engine/NetSerialization.h"
#include "DeformationParams.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "TerrainNodeNetChecksum.h"
#include "AstroPlayerController.generated.h"

class AActor;
class AAstroPlanet;
class APhysicalItem;
class UControlSymbol;
class UItemType;
class UPrimitiveComponent;
class UPrinterComponent;
class UUserWidget;

UCLASS(Blueprintable)
class ASTRO_API AAstroPlayerController : public APlayerController {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool EnableEscapeMenuToggle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, ReplicatedUsing=OnRep_LocalPlanet, meta=(AllowPrivateAccess=true))
    AAstroPlanet* LocalPlanet;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString EscMenuToggleAudioEvent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString HelpMenuToggleAudioEvent;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MotionBlurQuality;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUserWidget* CurrentDebugMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUserWidget* CurrentEscapeMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UUserWidget* CurrentHelpMenu;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AActor* ControlledVehicle;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    AActor* PendingSelectionActor;
    
public:
    AAstroPlayerController(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void ToggleEscapeMenu();
    
    UFUNCTION(BlueprintCallable, Exec)
    void StartNetworkSession();
    
    UFUNCTION(BlueprintCallable)
    void ShowHelpMenuGamepad();
    
    UFUNCTION(BlueprintCallable)
    void ShowHelpMenu();
    
    UFUNCTION(BlueprintCallable)
    void SetMotionBlurEnabled(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetLocalPlanet(AAstroPlanet* InLocalPlanet);
    
    UFUNCTION(BlueprintCallable)
    void SetItemForInitialSelection(APhysicalItem* Item);
    
private:
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerTerrainValidateChecksums(const TArray<FTerrainNodeNetChecksum>& checksums);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerStartPrint(UPrinterComponent* Component);
    
private:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerRequestNewMaterialColor(AAstroPlanet* Planet, FLinearColor Color);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerPointItem(TSubclassOf<UItemType> ItemType, TSubclassOf<UControlSymbol> PingSymbol, const FVector_NetQuantize& Location, const FVector_NetQuantizeNormal& Normal);
    
    UFUNCTION(Server, Unreliable, WithValidation)
    void ServerNakDataChunk(uint32 transmissionID, uint32 missingChunkStart, uint32 missingChunkCount);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerIncrementBlueprint(UPrinterComponent* Component, int32 increment);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerDoDeformation(FDeformationParams Params);
    
private:
    UFUNCTION(BlueprintCallable, Server, Unreliable, WithValidation)
    void ServerDoControlSystemInput(FVector_NetQuantize10 Input, FVector_NetQuantizeNormal cameraForward);
    
public:
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerClickSlotIndicator(FSlotReference Slot, TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerClickSlot(FSlotReference Slot);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerClickActor(AActor* Actor, FTransform CameraTransform);
    
    UFUNCTION(BlueprintCallable, Reliable, Server, WithValidation)
    void ServerClick(UPrimitiveComponent* Primitive, FTransform CameraTransform);
    
    UFUNCTION(Reliable, Server, WithValidation)
    void ServerAckChunkedDataFinished(uint32 transmissionID);
    
    UFUNCTION(BlueprintCallable, Exec)
    void SaveGame(const FString& Name);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_LocalPlanet(AAstroPlanet* oldPlanet);
    
public:
    UFUNCTION(BlueprintCallable, Exec)
    void LoadGame(const FString& Name);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsMainController();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsEscapeMenuVisible() const;
    
    UFUNCTION(BlueprintCallable, Exec)
    void HidePlayerNames(bool hide);
    
    UFUNCTION(BlueprintCallable)
    void HideHelpMenuGamepad();
    
    UFUNCTION(BlueprintCallable)
    void HideHelpMenu();
    
    UFUNCTION(BlueprintCallable, Exec)
    void HideBeacons(bool hide);
    
    UFUNCTION(BlueprintCallable, Exec)
    void ForceCrash();
    
    UFUNCTION(BlueprintCallable, Exec)
    void EndNetworkSession();
    
    UFUNCTION(BlueprintCallable, Exec)
    void DumpTerrainData(bool modifiedOnly);
    
    UFUNCTION(Exec)
    void DropNextNetDeformations(uint32 Count);
    
    UFUNCTION(BlueprintCallable)
    void DeferredDisableEscapeMenu();
    
    UFUNCTION(Client, Reliable)
    void ClientStartChunkedTransmission(uint32 transmissionID, uint8 dataType, uint32 chunkCount, uint32 UncompressedSize, AActor* keyActor);
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientRecvPlanetSeeds(const TArray<AAstroPlanet*>& planets, const TArray<int32>& seeds, const TArray<FVector>& Offsets);
    
//    UFUNCTION(Client, Unreliable)
//    void ClientRecvChunkedDataCompletionSignal(uint32 transmissionID);
    
    UFUNCTION(Client, Unreliable)
    void ClientRecvChunkedData(uint32 transmissionID, int32 chunkIndex, const TArray<int8>& Data, AActor* keyActor);
    
//    UFUNCTION(BlueprintCallable, Client, Reliable)
//    void ClientNoInitialPlanetSignal();
    
    UFUNCTION(BlueprintCallable, Client, Reliable)
    void ClientDoDeformation(FDeformationParams Params);
    
};

