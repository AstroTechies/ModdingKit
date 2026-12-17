#include "UISettings.h"

UUISettings::UUISettings() {
    this->DisplayEarlyAccessWatermark = true;
    this->DisplayExperimentalWatermark = false;
    this->SessionOperationInProgressWidgetClass = NULL;
    this->CursorSize = 80.00f;
    this->DeadZone = 0.10f;
    this->MaxSpeed = 1000.00f;
    this->MaxSpeedWhenHovered = 400.00f;
    this->MinSpeed = 0.00f;
    this->AccelerationMultiplier = 9000.00f;
    this->bHasIntertia = false;
    this->DragCoefficient = 8.00f;
    this->DragCoefficientWhenHovered = 14.00f;
}

UUISettings* UUISettings::GetAstroUISettings() {
    return NULL;
}


