#include "AstroMenuWidget.h"

UAstroMenuWidget::UAstroMenuWidget() : UUserWidget(FObjectInitializer::Get()) {
    this->bIsFocusable = true;
    this->RootMenuItemWidgetClass = NULL;
    this->OptionsMenuItemWidgetClass = NULL;
    this->KeyBindWidgetClass = NULL;
    this->RootMenuItemsContainer = NULL;
    this->OptionsMenuItemsContainer = NULL;
    this->HoveredItemIndex = 0;
    this->bConsoleVisible = false;
    this->bControlsLocked = false;
    this->bDetailsFocused = false;
}

void UAstroMenuWidget::LockControls(bool bLockControls) {
}

bool UAstroMenuWidget::HoveredItemHasSubItem() const {
    return false;
}



