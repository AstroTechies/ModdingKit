#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DeformationParamsT2.h"
#include "TrueFlatPlatform.generated.h"

class UObject;
class UTerrain2ProceduralMeshComponent;
class UVoxelVolumeComponent;

UCLASS(Blueprintable)
class ASTRO_API ATrueFlatPlatform : public AActor {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UVoxelVolumeComponent* voxelVolume;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<UObject*> CachedT2Deformables;
    
public:
    ATrueFlatPlatform(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void OnProxyMeshCreated(UTerrain2ProceduralMeshComponent* proxyMesh);
    
    UFUNCTION(BlueprintCallable)
    void OnOrbitalPlatformLoadedOrReplicated();
    
private:
    UFUNCTION(BlueprintCallable)
    void OnDeformationComplete(const FDeformationParamsT2& params);
    
public:
    UFUNCTION(BlueprintCallable, NetMulticast, Reliable)
    void MulticastOnAddedToOrbitalPlatform();
    
};

