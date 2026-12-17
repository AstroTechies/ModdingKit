#pragma once
#include "CoreMinimal.h"
#include "AstroMenuItemWidget.h"
#include "EAstroMenuHMoveDirection.h"
#include "AstroOptionedMenuItemWidget.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class UAstroOptionedMenuItemWidget : public UAstroMenuItemWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnIncrementOptionIndex);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnDecrementOptionIndex);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FText> Options;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    int32 OptionIndex;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnIncrementOptionIndex OnIncrementOptionIndex;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnDecrementOptionIndex OnDecrementOptionIndex;
    
    UAstroOptionedMenuItemWidget();

    UFUNCTION(BlueprintCallable)
    void ChangeItemOption(EAstroMenuHMoveDirection ChangeDirection);
    
};

