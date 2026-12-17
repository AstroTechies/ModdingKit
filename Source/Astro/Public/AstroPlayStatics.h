#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "UObject/NoExportTypes.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Engine/EngineTypes.h"
#include "Templates/SubclassOf.h"
#include "TerrainMaterial.h"
#include "AstroPlayStatics.generated.h"

class AActor;
class AAstroPlanet;
class APlayController;
class APlayerController;
class ASolarBody;
class UChildActorComponent;
class UControlSymbol;
class UItemType;
class UObject;
class UPlayContext;
class UPrimitiveComponent;
class USceneComponent;

UCLASS(Blueprintable)
class ASTRO_API UAstroPlayStatics : public UBlueprintFunctionLibrary {
    GENERATED_BODY()
public:
    UAstroPlayStatics();

    UFUNCTION(BlueprintCallable)
    static void WeldToPreserveContraints(AActor* Actor, UPrimitiveComponent* Parent);
    
    UFUNCTION(BlueprintCallable)
    static AActor* WeldChildActor(UChildActorComponent* Slot);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FVector SunDirection(UObject* WorldContextObject, const FVector& WorldPosition);
    
    UFUNCTION(BlueprintCallable)
    static void ServerClickActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static void ServerClick(UPrimitiveComponent* Primitive);
    
    UFUNCTION(BlueprintCallable)
    static bool RaycastVoxels(AAstroPlanet* Planet, const FVector& RayStart, const FVector& RayEnd, FHitResult& OutHit, float accuracy);
    
    UFUNCTION(BlueprintCallable)
    static void PlaySurfaceFoley(const FString& SoundEvent, USceneComponent* AttachToComponent, FName AttachPointName, bool bStopWhenAttachedToDestroyed);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector PlanetUpComponent(USceneComponent* Component);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static FVector PlanetUp(const UObject* WorldContextObject, const FVector& WorldPosition);
    
    UFUNCTION(BlueprintCallable)
    static void LocalClick(UPrimitiveComponent* Primitive);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AActor* GetTopmostParentActor(AActor* Component);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static ASolarBody* GetSolarBody(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPrimitiveComponent* GetSimulatingParent(USceneComponent* Component);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UPrimitiveComponent* GetSimulatingAttachParent(USceneComponent* Component);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector GetRopeInterpNormal(const FVector& Start, const FVector& StartNormal, const FVector& End, const FVector& EndNormal, float NormalScale, float Alpha);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector GetRopeInterpLocation(const FVector& Start, const FVector& StartNormal, const FVector& End, const FVector& EndNormal, float NormalScale, float Alpha);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static APlayController* GetPlayController(UObject* WorldContextObject, int32 Index);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static UPlayContext* GetPlayContext(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AAstroPlanet* GetPlanet(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector GetMoveDirection3D(APlayerController* Controller, AActor* Actor, const FVector ControlDirection);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector GetMoveDirection(APlayerController* Controller, AActor* Actor, const FVector2D ControlDirection);
    
    UFUNCTION(BlueprintCallable, BlueprintPure, meta=(WorldContext="WorldContextObject"))
    static APlayController* GetLocalPlayController(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UItemType* GetItemTypeDefault(TSubclassOf<UItemType> Type);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UControlSymbol* GetControlSymbolDefault(TSubclassOf<UControlSymbol> Type);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static TArray<APlayController*> GetAllPlayControllers(UObject* WorldContextObject);
    
    UFUNCTION(BlueprintCallable, meta=(WorldContext="WorldContextObject"))
    static FTerrainMaterial DowncastTerrainMaterial(UObject* WorldContextObject, const FVector& Location);
    
    UFUNCTION(BlueprintCallable)
    static void ClickActor(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static void Click(UPrimitiveComponent* Primitive);
    
    UFUNCTION(BlueprintCallable)
    static void AddComponentForceAtLocation(USceneComponent* Component, const FVector& Force, const FVector& Location);
    
};

