#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "PhysicsComponent.generated.h"

class AActor;
class UPhysicsComponent;
class UPrimitiveComponent;
class UWorldGravity;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UPhysicsComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Freezable;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UPrimitiveComponent*> PhysicsComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UPrimitiveComponent*> TraceComponents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPrimitiveComponent* RootPrimitiveComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UWorldGravity* GravityComponent;
    
    UPROPERTY(EditAnywhere, ReplicatedUsing=OnRep_PhysicsState, meta=(AllowPrivateAccess=true))
    uint32 m_physicsFlags;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float lastFreezeCheckTime;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Replicated, meta=(AllowPrivateAccess=true))
    bool IsFrozen;
    
public:
    UPhysicsComponent(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    void UpdateNonFrozenTransform();
    
    UFUNCTION(BlueprintCallable)
    void SetTraceEnabled(bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    void SetPhysicsEnabled(bool Enabled);
    
    UFUNCTION(BlueprintCallable)
    void SetCollisionEnabled(bool Enabled);
    
protected:
    UFUNCTION(BlueprintCallable)
    void OnRep_PhysicsState();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPhysicsComponent* GetActorPhysicsComponent(AActor* Actor);
    
};

