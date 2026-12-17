#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "Templates/SubclassOf.h"
#include "ExplosiveComponent.generated.h"

class AActor;
class UDamageType;
class UExplosiveEffectsConfig;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UExplosiveComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Power;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CombineExplosionsRadiusRatio;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float ExplosionRadiusCraterScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float PowerToRadiusScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UDamageType> DamageTypeClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 IsEnabled: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UExplosiveEffectsConfig* EffectsConfig;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* attachedActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CombinedPower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float CombinedRadius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CombinedLocation;
    
public:
    UExplosiveComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetDetonationTimer(float DeltaTime);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void SetAttachedActor(AActor* NewAttachedActor);
    
protected:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool ExplosiveDestroyActor(AActor* ToDestroy);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void DoExplosionDeformation(const FVector Location, float Radius);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void DoBlastDamage(const FVector Location, float Radius, float Intensity);
    
public:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void Detonate();
    
protected:
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void DamageActor(AActor* Actor, const FVector Direction, float Intensity);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    bool CombineExplosions();
    
};

