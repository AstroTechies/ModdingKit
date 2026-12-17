#pragma once
#include "CoreMinimal.h"
#include "AstroOptionedMenuItemWidget.h"
#include "AstroKeyBindMenuItemWidget.generated.h"

UCLASS(Abstract, Blueprintable, EditInlineNew)
class UAstroKeyBindMenuItemWidget : public UAstroOptionedMenuItemWidget {
    GENERATED_BODY()
public:
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnSelect);
    DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnReset);
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FName InputName;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool Axis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float Scale;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsBinding;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnSelect OnSelect;
    
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOnReset OnReset;
    
    UAstroKeyBindMenuItemWidget();

    UFUNCTION(BlueprintCallable)
    void SetKeyBindMode(bool binding);
    
};

