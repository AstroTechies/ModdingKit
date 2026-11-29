#pragma once
#include "CoreMinimal.h"
#include "ELegacyMissingPlatformVersion.generated.h"

UENUM(BlueprintType)
enum class ELegacyMissingPlatformVersion : uint8 {
    NoneApplied,
    Version1_U43,
    Version2_U44,
};

