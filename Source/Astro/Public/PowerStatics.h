#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "SlotReference.h"
#include "PowerStatics.generated.h"

class AActor;
class UObject;
class UPowerComponent;
class UPowerConnection;
class UPowerGridNode;

UCLASS(Blueprintable)
class ASTRO_API UPowerStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UPowerStatics();

    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetPowerGridEnabled(bool Enable, UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static void SetFreePower(bool Enable, UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void RemovePoweredItemFromActorsPowerGridNode(AActor* gridNodeOwner, AActor* OtherActor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool PowerDebugEnabled(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static void MakePowerSlotConnectionBidirectional(FSlotReference From, FSlotReference To, TArray<UPowerConnection*>& OutgoingConnections, TArray<UPowerConnection*>& IncomingConnections);
    
    UFUNCTION(BlueprintCallable)
    static TArray<UPowerConnection*> MakePowerSlotConnection(FSlotReference From, FSlotReference To);
    
    UFUNCTION(BlueprintCallable)
    static void MakePowerActorConnectionBidirectional(AActor* From, AActor* To, TArray<UPowerConnection*>& OutgoingConnections, TArray<UPowerConnection*>& IncomingConnections);
    
    UFUNCTION(BlueprintCallable)
    static TArray<UPowerConnection*> MakePowerActorConnection(AActor* From, AActor* To);
    
    UFUNCTION(BlueprintCallable)
    static void MakeLiquidPowerSlotConnectionUnidirectional(FSlotReference From, FSlotReference To, TArray<UPowerConnection*>& OutgoingConnections, TArray<UPowerConnection*>& IncomingConnections, float MaxFlowRate);
    
    UFUNCTION(BlueprintCallable)
    static UPowerConnection* MakeLiquidPowerConnection(UPowerGridNode* From, UPowerGridNode* To, float MaxFlowRate);
    
    UFUNCTION(BlueprintCallable)
    static void MakeLiquidPowerActorConnectionUnidirectional(AActor* From, AActor* To, TArray<UPowerConnection*>& OutgoingConnections, float MaxFlowRate);
    
    UFUNCTION(BlueprintCallable)
    static UPowerConnection* MakeConnection(UPowerComponent* From, UPowerComponent* To);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TArray<UPowerComponent*> GetSlotActorPowerComponents(FSlotReference PowerSlot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetPowerGridEnabled(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static bool GetFreePower(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable)
    static bool CanRemovePoweredItemFromActorsPowerGridNode(AActor* gridNodeOwner, AActor* OtherActor);
    
    UFUNCTION(BlueprintCallable)
    static bool CanAddPoweredItemToActorsPowerGrideNode(AActor* gridNodeOwner, AActor* OtherActor);
    
    UFUNCTION(BlueprintCallable)
    static void AddPoweredItemToActorsPowerGridNode(AActor* gridNodeOwner, AActor* OtherActor);
    
};

