#include "ScatteredMeshDecoratorActor.h"
#include "Components/InstancedStaticMeshComponent.h"
#include "Components/SphereComponent.h"

AScatteredMeshDecoratorActor::AScatteredMeshDecoratorActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->RootComponent = CreateDefaultSubobject<USphereComponent>(TEXT("Sphere"));
    this->ItemType = NULL;
    this->ItemCollectionMultiplier = 1.00f;
    this->InstancedMesh = CreateDefaultSubobject<UInstancedStaticMeshComponent>(TEXT("InstancedMesh"));
    this->SphereComponent = (USphereComponent*)RootComponent;
    this->OverrideRadius = 0.00f;
    this->DestroySpawnActor = NULL;
    this->DecoratorID = 4294967295;
}


