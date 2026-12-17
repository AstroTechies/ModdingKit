#include "SurfaceActors.h"

USurfaceActors::USurfaceActors(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->SurfaceHeight = 0.00f;
    this->UseTerrainHeight = true;
    this->DepthRatio = 0.00f;
    this->HeightRandomizeRange = 0.00f;
    this->Density = 0.10f;
    this->Actor = NULL;
    this->AdditionalListChoices = 0;
    this->Scale = 1.00f;
    this->OctreeResOffset = 0;
    this->TerrainMode = ETerrainPlacementMode::Stick;
    this->AttachToProxy = false;
    this->BlockRadiusScale = 0.55f;
}


