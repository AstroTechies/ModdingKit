#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "EAugmentProperty.h"
//#include "SignalDelegate.h"
#include "AugmentComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UAugmentComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<EAugmentProperty> AugmentPropertyKeys;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FString> AugmentPropertyValues;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TMap<EAugmentProperty, FString> AugmentProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnReplicated_AugmentEquipped, meta=(AllowPrivateAccess=true))
    bool AugmentIsEquipped;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnAugmentEquipped;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnAugmentUnequipped;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnReplicated_AugmentActive, meta=(AllowPrivateAccess=true))
    bool AugmentIsActive;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnAugmentActivated;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnAugmentDeactivated;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal OnAugmentPropertyChanged;
    
    UAugmentComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void SetPowerDrawEnabled(bool drawEnabled);
    
    UFUNCTION(BlueprintCallable)
    void SetAugmentEquipped(bool equipped);
    
    UFUNCTION(BlueprintCallable)
    void SetAugmentActive(bool active);
    
private:
    UFUNCTION(BlueprintCallable)
    void PhysicalItemUnslotted(bool NewOwner);
    
public:
    UFUNCTION(BlueprintCallable)
    void OnReplicated_AugmentEquipped();
    
    UFUNCTION(BlueprintCallable)
    void OnReplicated_AugmentActive();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AugmentUnequipped();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AugmentEquipped();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AugmentDeactivated();
    
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void AugmentActivated();
    
};

