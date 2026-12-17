#pragma once
#include "CoreMinimal.h"
#include "AdditiveModifier.h"
#include "Templates/SubclassOf.h"
#include "BiomeModifier.generated.h"

class ABiomeActor;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UBiomeModifier : public UAdditiveModifier {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<ABiomeActor>> RandomBiomes;
    
    UBiomeModifier(const FObjectInitializer& ObjectInitializer);

};

