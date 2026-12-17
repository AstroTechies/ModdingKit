#pragma once
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "DeformableInterface.h"
#include "DeformableActor.generated.h"

class UStaticMeshComponent;

UCLASS(Blueprintable)
class ASTRO_API ADeformableActor : public AActor, public IDeformableInterface {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStaticMeshComponent* StaticMeshComponent;
    
    ADeformableActor(const FObjectInitializer& ObjectInitializer);


    // Fix for true pure virtual functions not being implemented
};

