#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "RequiredItemAlternatives.generated.h"

class UItemType;

USTRUCT(BlueprintType)
struct FRequiredItemAlternatives {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText DisplayName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UItemType>> ListOfItems;
    
    ASTRO_API FRequiredItemAlternatives();
};

