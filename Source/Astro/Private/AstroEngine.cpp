#include "AstroEngine.h"

UAstroEngine::UAstroEngine() {
    this->ShaderComplexityColors.AddDefaulted(9);
    this->QuadComplexityColors.AddDefaulted(11);
    this->LightComplexityColors.AddDefaulted(17);
    this->StationaryLightOverlapColors.AddDefaulted(9);
    this->LODColorationColors.AddDefaulted(8);
    this->HLODColorationColors.AddDefaulted(7);
    this->StreamingAccuracyColors.AddDefaulted(5);
    this->StatColorMappings.AddDefaulted(3);
    this->ActiveGameNameRedirects.AddDefaulted(5);
    this->ActiveClassRedirects.AddDefaulted(384);
    this->ActiveStructRedirects.AddDefaulted(20);
    this->NetDriverDefinitions.AddDefaulted(1);
}


