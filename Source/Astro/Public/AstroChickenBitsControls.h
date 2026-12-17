#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "AstroChickenBitsControls.generated.h"

UCLASS(Blueprintable)
class UAstroChickenBitsControls : public UObject {
    GENERATED_BODY()
public:
    UAstroChickenBitsControls();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetCvar_Controls_UseItemMoveTierRestrictions();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetCvar_Controls_UseExamine();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static int32 GetCvar_Controls_UseActiveGrab();
    
};

