#pragma once
#include "CoreMinimal.h"
#include "EMegaPrinterDroneAnimMode.h"
#include "EMegaPrinterDroneAnimState.h"
#include "ReplicatedDroneAnimData.generated.h"

USTRUCT(BlueprintType)
struct FReplicatedDroneAnimData {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EMegaPrinterDroneAnimMode ServerAnimMode;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EMegaPrinterDroneAnimState ServerAnimState;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float StartPower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float NormalizedPower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 bPrintingIsProgressing: 1;
    
    ASTRO_API FReplicatedDroneAnimData();
};

