#pragma once
#include "CoreMinimal.h"
#include "PostPlaceDecorator.h"
#include "CreatedOctreeNode.generated.h"

class UPrimitiveComponent;

USTRUCT(BlueprintType)
struct FCreatedOctreeNode {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPrimitiveComponent* BlockComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FPostPlaceDecorator> PostPlacementDecorators;
    
    ASTRO_API FCreatedOctreeNode();
};

