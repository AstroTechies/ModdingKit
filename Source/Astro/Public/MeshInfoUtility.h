#pragma once
#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "StaticMeshInfo.h"
#include "MeshInfoUtility.generated.h"

UCLASS(Blueprintable)
class ASTRO_API UMeshInfoUtility : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UMeshInfoUtility();

private:
    UFUNCTION(BlueprintCallable)
    static TArray<FStaticMeshInfo> GetAllStaticMeshInfo(bool bOutputToCSV, TArray<FString> ignoreDirectories);
    
};

