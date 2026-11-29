#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ECollectionReward.h"
#include "SignalDelegate.h"
#include "AstroDisplayCaseBuffManager.generated.h"

UCLASS(Blueprintable)
class ASTRO_API AAstroDisplayCaseBuffManager : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnDisplayCaseBuffManagerEffectiveValueCacheUpdated;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, ReplicatedUsing=OnRep_CollectionEffectiveBuffValueCache, meta=(AllowPrivateAccess=true))
    TArray<float> CollectionEffectiveBuffValueCache;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, Transient, meta=(AllowPrivateAccess=true))
    TArray<int32> RegisteredDisplayCaseCounts;
    
public:
    AAstroDisplayCaseBuffManager(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

private:
    UFUNCTION(BlueprintCallable)
    void OnRep_CollectionEffectiveBuffValueCache();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    int32 GetCompletedCollectionsCount(const ECollectionReward inRewardType) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetCachedEffectiveBuffValue(const ECollectionReward inRewardType) const;
    
};

