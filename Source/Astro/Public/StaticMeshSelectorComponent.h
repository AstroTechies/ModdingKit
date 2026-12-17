#pragma once
#include "CoreMinimal.h"
#include "TerrainPlacementComponent.h"
#include "StaticMeshSelectorComponent.generated.h"

class UStaticMesh;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UStaticMeshSelectorComponent : public UTerrainPlacementComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UStaticMesh*> Meshes;
    
    UStaticMeshSelectorComponent(const FObjectInitializer& ObjectInitializer);

};

