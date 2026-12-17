#include "AstroHUD.h"

AAstroHUD::AAstroHUD(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DebugDisplay.AddDefaulted(1);
    this->PlayWidget = NULL;
    this->PlayWidgetInstance = NULL;
}


