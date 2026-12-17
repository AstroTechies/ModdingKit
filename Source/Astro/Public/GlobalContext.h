#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "ActorTemplateCache.h"
#include "GlobalContext.generated.h"

class UWorld;

UCLASS(Blueprintable)
class ASTRO_API UGlobalContext : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UWorld* World;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FActorTemplateCache GlobalTemplateCache;
    
public:
    UGlobalContext();

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent)
    void OnInitialize();
    
};

