#include "SurfaceCraters.h"

USurfaceCraters::USurfaceCraters(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->UseSurfaceHeight = true;
    this->Density = 0.00f;
    this->CraterSize = 10000.00f;
    this->SizeVariation = 0.00f;
    this->Depth = 0.00f;
    this->DepthVariation = 0.00f;
    this->CraterRim = 0.90f;
    this->Intensity = 5.00f;
    this->RimIntensity = 0.10f;
}


