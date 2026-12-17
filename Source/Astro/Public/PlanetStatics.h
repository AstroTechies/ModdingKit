#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Engine/EngineTypes.h"
#include "AstroStatics.h"
#include "PlanetStatics.generated.h"

class AActor;
class AAstroPlanet;
class ASolarBody;

UCLASS(Blueprintable)
class ASTRO_API UPlanetStatics : public UAstroStatics {
    GENERATED_BODY()
public:
    UPlanetStatics();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector ToPlanet(AAstroPlanet* Planet, AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    static FVector TargetVelocity(FVector Velocity, AActor* Actor, float Time);
    
    UFUNCTION(BlueprintCallable)
    static void TargetFacingUp(FVector Up, AActor* Actor, float TorqueStrength);
    
    UFUNCTION(BlueprintCallable)
    static void TargetBody(ASolarBody* Body, AActor* Actor, float AccelTime, float TimeToSurface, float MinVelocity, float MaxVelocity, float RotationTorque, float DistanceBuffer);
    
    UFUNCTION(BlueprintCallable)
    static void SoftLanding(AAstroPlanet* Planet, AActor* Actor, float AccelTime, float TimeToSurface, float MinVelocity, float MaxVelocity, float RotationTorque, float DistanceBuffer);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool PlanetTrace(AActor* Actor, FHitResult& OutHit);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static AAstroPlanet* GetClosestPlanet(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector GetBodyGravityAtLocation(ASolarBody* Body, FVector Location);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector GetBodyGravity(ASolarBody* Body, AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static FVector FromPlanet(AAstroPlanet* Planet, AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool EscapedBodyByLocation(ASolarBody* Body, const FVector& Location, float Scale, float Distance, bool locationIsSolar);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static bool EscapedBody(ASolarBody* Body, AActor* Actor, float Scale, float Distance);
    
};

