#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "UObject/NoExportTypes.h"
#include "PersistentTerrainModification.generated.h"

class AAstroPlanet;

UCLASS(Blueprintable)
class ASTRO_API UPersistentTerrainModification : public UObject {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AAstroPlanet* m_planet;
    
public:
    UPersistentTerrainModification();

    UFUNCTION(BlueprintCallable)
    void SetSpherical(const FVector& Location, float Radius, float Intensity);
    
};

