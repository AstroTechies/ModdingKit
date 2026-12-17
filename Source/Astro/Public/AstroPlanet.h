#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "CreatedOctreeNode.h"
#include "DeformableInterface.h"
#include "DeformationParams.h"
#include "SolarBody.h"
#include "Templates/SubclassOf.h"
#include "TerrainMaterial.h"
#include "AstroPlanet.generated.h"

class AActor;
class ADayNight;
class APlanetProxyActor;
class AScatteredMeshDecoratorStreamer;
class UAstroSaveCustomArchiveProxy;
class UBiomeHazards;
class UChildActorComponent;
class UGlobalContext;
class UItemType;
class UMaterial;
class UMaterialInstanceDynamic;
class UMaterialParameterCollection;
class UPhysicalMaterial;
class USceneComponent;
class USphereComponent;
class UStaticMeshComponent;
class UTerrainBiomeProperties;
class UTerrainInterface;
class UTerrainModifier;

UCLASS(Blueprintable)
class ASTRO_API AAstroPlanet : public ASolarBody, public IDeformableInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    int32 Seed;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<int32> ExplicitSeeds;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool VerticalZLandingZone;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> SwapStartPlanets;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Enable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 Difficulty;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Cutaway;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool CenterOrigin;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 MinDepth;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RandomizeSeedForBuild;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool RandomizeSeedForPIE;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FTerrainMaterial DefaultMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float LodMultiplier;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float VoxelSize;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogFalloff;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogPower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogAtmosphereHeight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogAtmosphereThickness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor FogColorCeiling;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor FogColorFloor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor FogColorNight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor FogColorUnderground;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogUndergroundThickness;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogMaxOpacity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FLinearColor FogSunHaloColor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogSunHaloIntensity;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogSunHaloPower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float FogColorOffset;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WindNoiseScale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float WindNoiseMovement;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float AmbientWind;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UPhysicalMaterial* DefaultPhysicalMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UTerrainModifier*> Modifiers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UTerrainBiomeProperties*> BiomeProperties;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    TArray<UBiomeHazards*> BiomeHazards;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TMap<uint64, FCreatedOctreeNode> ExistingBlocks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterial* FogMaterial;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialInstanceDynamic* FogMaterialDynamic;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UMaterialParameterCollection* FogMaterialParameterCollection;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UGlobalContext* GlobalContext;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsLocallyVisible;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    AScatteredMeshDecoratorStreamer* DecoratorStreamer;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, Transient, meta=(AllowPrivateAccess=true))
    USphereComponent* CenterComponent;
    
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* OffsetComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FTransform OffsetTransform;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTerrainInterface* TerrainInterface;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* FogMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UChildActorComponent* ProxyComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    USceneComponent* ProxyMeshComponent;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FTerrainMaterial> TerrainMaterials;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    AActor* SunActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    ADayNight* DayNightActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, ReplicatedUsing=OnRep_CustomColors, meta=(AllowPrivateAccess=true))
    TArray<FLinearColor> CustomColors;
    
public:
    AAstroPlanet(const FObjectInitializer& ObjectInitializer);

    virtual void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;

    UFUNCTION(BlueprintCallable)
    static void SetStaticItemType(TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable)
    static void SetStaticDeformation(const FDeformationParams& Params);
    
    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* Proxy);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FLinearColor SampleFog(const FVector& Origin, const FVector& Ray);
    
private:
    UFUNCTION(BlueprintCallable)
    void OnRep_CustomColors();
    
public:
    UFUNCTION(BlueprintCallable, BlueprintPure)
    bool LocationInAtmosphere(const FVector& Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetWindDirectionAt(const FVector& Location, float& Intensity) const;
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetTerrainNormal(const FVector& Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTerrainMaterial GetTerrainMaterial(const FVector& Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetTerrainDensity(const FVector& Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    USceneComponent* GetTerrainBlock(const FVector& Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FTerrainMaterial GetStaticTerrainMaterial();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static TSubclassOf<UItemType> GetStaticItemType();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static float GetStaticItemMultiplier();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FDeformationParams GetStaticDeformation();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    float GetRadius();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlanetProxyActor* GetProxy();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetPlanetTransform();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FTransform GetPlanetToProxyTransform();
    
    UFUNCTION(BlueprintCallable)
    // Returns a vector that points North 
    FVector GetNorthVector();
    
    UFUNCTION(BlueprintCallable)
    void GetHazardArray(const FVector& Location, TArray<UBiomeHazards*>& Biomes, TArray<float>& Weights);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    ADayNight* GetDayNightActor() const;
    
    UFUNCTION(BlueprintCallable)
    void GetBiomeArray(const FVector& Location, TArray<UTerrainBiomeProperties*>& Biomes, TArray<float>& Weights);
    

    // Fix for true pure virtual functions not being implemented
};

