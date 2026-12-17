#pragma once
#include "CoreMinimal.h"
#include "TerrainModifier.h"
#include "AdditiveModifier.generated.h"

class UBiomeHazards;
class UTerrainBiomeProperties;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UAdditiveModifier : public UTerrainModifier {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UTerrainBiomeProperties* BiomeProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    UBiomeHazards* BiomeHazards;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UTerrainModifier*> ChildModifiers;
    
public:
    UAdditiveModifier(const FObjectInitializer& ObjectInitializer);

};

