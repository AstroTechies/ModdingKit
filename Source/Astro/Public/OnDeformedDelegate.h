#pragma once
#include "CoreMinimal.h"
#include "DeformationParams.h"
#include "OnDeformedDelegate.generated.h"

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnDeformed, const FDeformationParams&, DeformationParams);

