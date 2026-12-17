#pragma once
#include "CoreMinimal.h"
#include "CustomChildActorComponent.h"
#include "Templates/SubclassOf.h"
#include "ChildBiomeComponent.generated.h"

class ABiomeActor;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UChildBiomeComponent : public UCustomChildActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<ABiomeActor> ChildBiomeClass;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Enabled;
    
    UChildBiomeComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable, BlueprintPure)
    ABiomeActor* GetChildBiome();
    
};

