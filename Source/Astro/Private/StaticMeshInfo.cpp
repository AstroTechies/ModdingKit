#include "StaticMeshInfo.h"

FStaticMeshInfo::FStaticMeshInfo() {
    this->NumLODs = 0;
    this->MinLODForSwitch = 0;
    this->MinLODTriangleCount = 0;
    this->SwitchMinLODTriangleCount = 0;
    this->NumSourceModels = 0;
    this->NumCollisionPrimitives = 0;
    this->MaterialCount = 0;
    this->ResourceSizeKB = 0;
    this->SwitchNumStreamedLODs = 0;
    this->NumInlinedLODs = 0;
    this->NumNonOptionalLODs = 0;
    this->NeverStream = false;
    this->IsStreamable = false;
}

