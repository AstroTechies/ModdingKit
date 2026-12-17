#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "SlotReference.h"
#include "PowerConnectionComponent.generated.h"

class AActor;
class UPowerConnection;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UPowerConnectionComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UPowerConnection*> IncomingConnections;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UPowerConnection*> OutgoingConnections;
    
    UPowerConnectionComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnSelfDestroyed(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    void MakeSlotConnectionBidirectional(FSlotReference From, FSlotReference To);
    
    UFUNCTION(BlueprintCallable)
    void MakeSlotConnection(FSlotReference From, FSlotReference To, bool Incoming);
    
    UFUNCTION(BlueprintCallable)
    void MakeActorConnectionBidirectional(AActor* From, AActor* To);
    
    UFUNCTION(BlueprintCallable)
    void Disconnect();
    
};

