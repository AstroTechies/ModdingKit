#pragma once
#include "CoreMinimal.h"
#include "AstroLevelScriptActor.h"
#include "Templates/SubclassOf.h"
#include "AstroPlayLevelScriptActor.generated.h"

class UPlayContext;

UCLASS(Blueprintable)
class ASTRO_API AAstroPlayLevelScriptActor : public AAstroLevelScriptActor {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPlayContext* DedicatedServerContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UPlayContext> PlayContextClass;
    
public:
    AAstroPlayLevelScriptActor(const FObjectInitializer& ObjectInitializer);

};

