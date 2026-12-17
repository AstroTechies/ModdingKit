#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "GameFramework/Actor.h"
#include "SolarBody.generated.h"

class ASolarBody;
class UAstroSaveCustomArchiveProxy;
class USceneComponent;
class UStaticMesh;

UCLASS(Blueprintable)
class ASTRO_API ASolarBody : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString OrbitingBodyName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* IconMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WorldSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    float Gravity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float GravityRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OrbitalMass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, meta=(AllowPrivateAccess=true))
    float DayLength;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool FreezeOrbit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector SolarVelocity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASolarBody* OrbitingBody;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OrbitDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    FVector OrbitAxis;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    FVector InitialOrbitOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    FVector InitialOrbitAxis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    FTransform InitialTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    float LastCalculatedNormalizedDayTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    float DayTimeBias;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, Transient, meta=(AllowPrivateAccess=true))
    float LastSetOrbitAxisRotation;
    
public:
    ASolarBody(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetOrbitAxisRotation(float rads);
    
    UFUNCTION(BlueprintCallable)
    void SetNormalizedDayTime(float dayTime);
    
    UFUNCTION(BlueprintCallable)
    void SetDayLength(float newDayLength);
    
    UFUNCTION(BlueprintCallable)
    void SetBodyTransform(FTransform Transform);
    
protected:
    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnRep_DayLength(float oldDayLength);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USceneComponent* GetProxyComponent();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetProxyCenter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetNormalizedDayTime() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetLastOrbitAxisRotation() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USceneComponent* GetCenterComponent();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetCenter() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetBodyTransform();
    
};

