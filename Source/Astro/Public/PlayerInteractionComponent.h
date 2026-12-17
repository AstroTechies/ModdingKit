#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "PlayerSimpleInteractionDelegate.h"
#include "PlayerInteractionComponent.generated.h"

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class UPlayerInteractionComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerSimpleInteraction OnToggle;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerSimpleInteraction OnEnable;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FPlayerSimpleInteraction OnDisable;
    
    UPlayerInteractionComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void Toggle() const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure=false)
    void SetEnabled(bool Enabled) const;
    
};

