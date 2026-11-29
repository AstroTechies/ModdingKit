#pragma once
#include "CoreMinimal.h"
#include "BiodomeModule.h"
#include "SignalDelegate.h"
#include "ABiodomeOxygenExtractor.generated.h"

UCLASS(Blueprintable)
class ASTRO_API AABiodomeOxygenExtractor : public ABiodomeModule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 REP_bIsActive: 1;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_OxygenBuffChange, meta=(AllowPrivateAccess=true))
    float REP_oxygenBuff;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSignal OnUpdateBuff;
    
    AABiodomeOxygenExtractor(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetActiveState(const bool newActive);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_OxygenBuffChange();
    
    UFUNCTION(BlueprintCallable)
    void OnAlivePlantsChanged(int32 newAlivePlants);
    
public:
    UFUNCTION(BlueprintCallable)
    void AuthoritySetOxygenBuff(const float newBuff);
    
};

