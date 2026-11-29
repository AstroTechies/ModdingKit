#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "Engine/EngineBaseTypes.h"
#include "EPhysicalItemMotionState.h"
#include "OnActorTeleportedSignalDelegate.h"
#include "OrbitalPlatformTeleportHandlerComponent.generated.h"

class AActor;
class APhysicalItem;
class UPrimitiveComponent;

UCLASS(Blueprintable, ClassGroup=Custom, Within=OrbitalPlatform, meta=(BlueprintSpawnableComponent))
class ASTRO_API UOrbitalPlatformTeleportHandlerComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnActorTeleportedSignal OnActorTeleportedSignal;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PortalDuration;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TestRangeForSafety;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, SaveGame, meta=(AllowPrivateAccess=true))
    TMap<AActor*, UPrimitiveComponent*> DeferredTeleportActorToComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<AActor*> ActorsPendingDrop;
    
public:
    UOrbitalPlatformTeleportHandlerComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable, Reliable, Server)
    void Server_OnPlayerPawnTeleported(const FVector& inNewLocation);
    
    UFUNCTION()
    void OnAsyncMapLoadStarted(const FURL& URL);
    
    UFUNCTION(BlueprintCallable)
    void OnActorOutOfBounds(UPrimitiveComponent* inOverlappedComponent, AActor* inOtherActor, UPrimitiveComponent* inOtherComp, int32 inOtherBodyIndex);
    
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void Multicast_OnActorTeleported(const FVector& inNewLocation);
    
    UFUNCTION(BlueprintCallable)
    void AuthorityOnMotionStateChangedExtendedInfo(APhysicalItem* inItem, const EPhysicalItemMotionState inMotionState);
    
};

