#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ScatteredMeshDecoratorStreamer.generated.h"

class APlayerController;
class AScatteredMeshDecoratorActor;
class UTerrainInterface;

UCLASS(Blueprintable)
class AScatteredMeshDecoratorStreamer : public AActor {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UTerrainInterface* Terrain;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<APlayerController*> Controllers;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<AScatteredMeshDecoratorActor*> LiveDecorators;
    
public:
    AScatteredMeshDecoratorStreamer(const FObjectInitializer& ObjectInitializer);

};

