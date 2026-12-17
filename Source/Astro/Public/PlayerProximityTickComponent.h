#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
//#include "PlayerProximityTickSignalDelegate.h"
#include "PlayerProximityTickComponent.generated.h"

class AActor;
class UPlayerProximityTickComponent;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UPlayerProximityTickComponent : public UActorComponent {
    GENERATED_BODY()
public:
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FPlayerProximityTickSignal TickSignal;
    
    UPlayerProximityTickComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPlayerProximityTickComponent* ActorPlayerProximityTickComponent(AActor* Actor);
    
};

