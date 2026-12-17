#include "ItemType.h"

UItemType::UItemType() {
    // Safe to leave checked 
    this->bDestroyOnAddDeformation = true;
    this->IsVolatile = false;
    this->IsPower = false;
    this->IsOxygen = false;
    this->InternalStorageBehavior = EItemStorageBehavior::None;
    this->TerrainCollectionMultiplier = 1.00f;
    this->TerrainCollectionMesh = NULL;
    this->TerrainVolumeMesh = NULL;
    this->PickupActor = NULL;
    this->UnbundleType = NULL;
    this->BundleType = NULL;
}


