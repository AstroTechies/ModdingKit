#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/SceneComponent.h"
//#include "SignalDelegate.h"
#include "Templates/SubclassOf.h"
#include "ConduitComponent.generated.h"

class AConduitActor;
class URingCameraTargeter;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UConduitComponent : public USceneComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AConduitActor> ConduitClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FVector CastOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ConduitBreakable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    URingCameraTargeter* RingTargeter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_Conduits, meta=(AllowPrivateAccess=true))
    AConduitActor* CurrentConduit;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 ConduitCount;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_Conduits, meta=(AllowPrivateAccess=true))
    TArray<AConduitActor*> BuiltConduits;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnConduitBuilt;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnConduitBuildingSignal;
    
    UConduitComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void OnRep_Conduits();
    
    UFUNCTION(BlueprintCallable)
    void OnConduitDestroy(AConduitActor* Conduit);
    
    UFUNCTION(BlueprintCallable)
    void OnConduitBuilding();
    
    UFUNCTION(BlueprintCallable)
    void OnConduitBuild();
    
    UFUNCTION(BlueprintCallable)
    void DestroyCurrentConduit();
    
};

