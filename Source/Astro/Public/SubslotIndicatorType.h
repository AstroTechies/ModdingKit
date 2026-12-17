#pragma once
#include "CoreMinimal.h"
#include "Templates/SubclassOf.h"
#include "SubslotIndicatorType.generated.h"

class UItemType;

USTRUCT(BlueprintType)
struct FSubslotIndicatorType {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UItemType> Type;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<UItemType> StoredItemType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ResourceInfo;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool QuickButton;
    
    ASTRO_API FSubslotIndicatorType();
};

