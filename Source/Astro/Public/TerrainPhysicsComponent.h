#pragma once
#include "CoreMinimal.h"
#include "DeformableInterface.h"
#include "PhysicsComponent.h"
//#include "SignalDelegate.h"
#include "TerrainPhysicsComponent.generated.h"

class UAstroSaveCustomArchiveProxy;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UTerrainPhysicsComponent : public UPhysicsComponent, public IDeformableInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool CanUnbury;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnSetWorldPhysics;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_Buried, meta=(AllowPrivateAccess=true))
    bool Buried;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName OverrideWorldPhysicsProfile;
    
    UTerrainPhysicsComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetWorldPhysics();
    
    UFUNCTION(BlueprintCallable)
    void SetPickupPhysics();
    
    UFUNCTION(BlueprintCallable)
    void SetBuryPhysics();
    
private:
    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy);
    
    UFUNCTION(BlueprintCallable)
    void OnRep_Buried();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool IsTerrainBuried();
    

    // Fix for true pure virtual functions not being implemented
};

