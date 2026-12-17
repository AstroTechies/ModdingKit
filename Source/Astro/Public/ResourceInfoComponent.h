#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "Engine/EngineTypes.h"
#include "Templates/SubclassOf.h"
#include "ResourceInfoComponent.generated.h"

class AActor;
class AResourceInfo;
class UPrimitiveComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UResourceInfoComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AResourceInfo* Actor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AResourceInfo> ResourceInfoActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float OffsetDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UseHoverEvents;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Hovering;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool PickedUp;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTimerHandle HoverDelay;
    
    UResourceInfoComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SpawnIfHovering();
    
    UFUNCTION(BlueprintCallable)
    void SpawnActor();
    
    UFUNCTION(BlueprintCallable)
    bool ShouldHoverIcon();
    
    UFUNCTION(BlueprintCallable)
    void SetActorClass(TSubclassOf<AResourceInfo> infoActor, bool show);
    
    UFUNCTION(BlueprintCallable)
    void PhysicalItemSlotted();
    
    UFUNCTION(BlueprintCallable)
    void PhysicalItemPickedUp(bool PhysicalMovement);
    
    UFUNCTION(BlueprintCallable)
    void PhysicalItemDropped(UPrimitiveComponent* Component, const FVector& Point, const FVector& Normal);
    
    UFUNCTION(BlueprintCallable)
    void OwnerCursorEnd(AActor* hoverActor);
    
    UFUNCTION(BlueprintCallable)
    void OwnerCursorBegin(AActor* hoverActor);
    
    UFUNCTION(BlueprintCallable)
    void DestroyActorIfClass(TSubclassOf<AResourceInfo> infoActor);
    
    UFUNCTION(BlueprintCallable)
    void DestroyActor();
    
};

