#pragma once
#include "CoreMinimal.h"
#include "DeformableInterface.h"
#include "TerrainPlacementComponent.h"
#include "DeformTierZoneComponent.generated.h"

class UDecalComponent;
class UMaterialInterface;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UDeformTierZoneComponent : public UTerrainPlacementComponent, public IDeformableInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Tier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Radius;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInterface* DecalMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool ZoneEnabled;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UDecalComponent* Decal;
    
public:
    UDeformTierZoneComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SetZoneEnabled(bool Enable);
    
    UFUNCTION(BlueprintCallable)
    void OnDeformEnable(bool Enable);
    

    // Fix for true pure virtual functions not being implemented
};

