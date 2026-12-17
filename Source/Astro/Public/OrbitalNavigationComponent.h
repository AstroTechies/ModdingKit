#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "OrbitalReplicatedData.h"
//#include "SignalDelegate.h"
//#include "UpdateCanLaunchSignalDelegate.h"
#include "OrbitalNavigationComponent.generated.h"

class AActor;
class AAstroPlanet;
class ASolarBody;
class UObject;
class UOrbitalNavigationComponent;
class UStorageChassisComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UOrbitalNavigationComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LaunchLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OrbitSpeed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTransform LandingOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseLaunchUpVector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OrbitDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float EasePower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LerpPower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_ReplicatedData, meta=(AllowPrivateAccess=true))
    FOrbitalReplicatedData ReplicatedData;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool PhysicsDisabled;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UObject* SelectedTarget;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector MajorForceVector;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float launchTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool PlanetSelection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool shouldLaunchUpdate;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnLaunchEnd;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnLaunch;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FUpdateCanLaunchSignal OnUpdateCanLaunch;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float SourceTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TargetTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CurrentTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStorageChassisComponent* storage;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOrbitalReplicatedData LastData;
    
public:
    UOrbitalNavigationComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetPlanetSelection(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void SetActiveLaunchLength(float newLaunchLength);
    
    UFUNCTION(BlueprintCallable)
    void PerformLaunch(UObject* Target);
    
    UFUNCTION(BlueprintCallable)
    void OnStorageAttachmentsChanged();
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_ReplicatedData();
    
public:
    UFUNCTION(BlueprintCallable)
    void OnPlanetClick(AAstroPlanet* Planet);
    
    UFUNCTION(BlueprintCallable)
    void OnLandClick(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool LocalPlayerOnBoard();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ASolarBody* GetTargetOrbitingBody();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLaunchTime();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetLaunched();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetLanding();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool GetLanded();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetCameraUpVector();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UOrbitalNavigationComponent* ActorOrbitalNavigationComponent(AActor* Actor);
    
};

