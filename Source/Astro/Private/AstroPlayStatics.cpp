#include "AstroPlayStatics.h"
#include "Templates/SubclassOf.h"

UAstroPlayStatics::UAstroPlayStatics() {
}

void UAstroPlayStatics::WeldToPreserveContraints(AActor* Actor, UPrimitiveComponent* Parent) {
}

AActor* UAstroPlayStatics::WeldChildActor(UChildActorComponent* Slot) {
    return NULL;
}

FVector UAstroPlayStatics::SunDirection(UObject* WorldContextObject, const FVector& WorldPosition) {
    return FVector{};
}

void UAstroPlayStatics::ServerClickActor(AActor* Actor) {
}

void UAstroPlayStatics::ServerClick(UPrimitiveComponent* Primitive) {
}

bool UAstroPlayStatics::RaycastVoxels(AAstroPlanet* Planet, const FVector& RayStart, const FVector& RayEnd, FHitResult& OutHit, float accuracy) {
    return false;
}

void UAstroPlayStatics::PlaySurfaceFoley(const FString& SoundEvent, USceneComponent* AttachToComponent, FName AttachPointName, bool bStopWhenAttachedToDestroyed) {
}

FVector UAstroPlayStatics::PlanetUpComponent(USceneComponent* Component) {
    return FVector{};
}

FVector UAstroPlayStatics::PlanetUp(const UObject* WorldContextObject, const FVector& WorldPosition) {
    return FVector{};
}

void UAstroPlayStatics::LocalClick(UPrimitiveComponent* Primitive) {
}

AActor* UAstroPlayStatics::GetTopmostParentActor(AActor* Component) {
    return NULL;
}

ASolarBody* UAstroPlayStatics::GetSolarBody(AActor* Actor) {
    return NULL;
}

UPrimitiveComponent* UAstroPlayStatics::GetSimulatingParent(USceneComponent* Component) {
    return NULL;
}

UPrimitiveComponent* UAstroPlayStatics::GetSimulatingAttachParent(USceneComponent* Component) {
    return NULL;
}

FVector UAstroPlayStatics::GetRopeInterpNormal(const FVector& Start, const FVector& StartNormal, const FVector& End, const FVector& EndNormal, float NormalScale, float Alpha) {
    return FVector{};
}

FVector UAstroPlayStatics::GetRopeInterpLocation(const FVector& Start, const FVector& StartNormal, const FVector& End, const FVector& EndNormal, float NormalScale, float Alpha) {
    return FVector{};
}

APlayController* UAstroPlayStatics::GetPlayController(UObject* WorldContextObject, int32 Index) {
    return NULL;
}

UPlayContext* UAstroPlayStatics::GetPlayContext(UObject* WorldContextObject) {
    return NULL;
}

AAstroPlanet* UAstroPlayStatics::GetPlanet(AActor* Actor) {
    return NULL;
}

FVector UAstroPlayStatics::GetMoveDirection3D(APlayerController* Controller, AActor* Actor, const FVector ControlDirection) {
    return FVector{};
}

FVector UAstroPlayStatics::GetMoveDirection(APlayerController* Controller, AActor* Actor, const FVector2D ControlDirection) {
    return FVector{};
}

APlayController* UAstroPlayStatics::GetLocalPlayController(UObject* WorldContextObject) {
    return NULL;
}

UItemType* UAstroPlayStatics::GetItemTypeDefault(TSubclassOf<UItemType> Type) {
    return NULL;
}

UControlSymbol* UAstroPlayStatics::GetControlSymbolDefault(TSubclassOf<UControlSymbol> Type) {
    return NULL;
}

TArray<APlayController*> UAstroPlayStatics::GetAllPlayControllers(UObject* WorldContextObject) {
    return TArray<APlayController*>();
}

FTerrainMaterial UAstroPlayStatics::DowncastTerrainMaterial(UObject* WorldContextObject, const FVector& Location) {
    return FTerrainMaterial{};
}

void UAstroPlayStatics::ClickActor(AActor* Actor) {
}

void UAstroPlayStatics::Click(UPrimitiveComponent* Primitive) {
}

void UAstroPlayStatics::AddComponentForceAtLocation(USceneComponent* Component, const FVector& Force, const FVector& Location) {
}


