#include "DeformationParams.h"

FDeformationParams::FDeformationParams() {
    this->Deformer = NULL;
    this->DeltaTime = 0.00f;
    this->Scale = 0.00f;
    this->Intensity = 0.00f;
    this->Buildup = 0.00f;
    this->Tier = 0.00f;
    this->Operation = DeformType::Subtract;
    this->Shape = DeformShape::Sphere;
    this->AddType = 0;
    this->SequenceNumber = 0;
}

