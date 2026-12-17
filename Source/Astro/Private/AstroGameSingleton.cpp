#include "AstroGameSingleton.h"

UAstroGameSingleton::UAstroGameSingleton() {
    this->bIsExperimentalBuild = false;
    this->PauseMenu = NULL;
    this->EscapeMenu = NULL;
    this->HelpMenu = NULL;
    this->HelpMenuGamepad = NULL;
    this->DebugMenu = NULL;
    this->MasterItemList = NULL;
    this->PlanetProxyActor = NULL;
    this->RewardTable = NULL;
    this->ControlSymbolIconActor = NULL;
    this->ControlSymbolIconPingActor = NULL;
    this->ResourceInfoActor = NULL;
    this->ResourceInfoNeededActor = NULL;
    this->ResourceInfoPingActor = NULL;
    this->PowerPingActorCharge = NULL;
    this->PowerPingActorDischarge = NULL;
    this->ConnectSymbol = NULL;
    this->PullConnectionSymbol = NULL;
    this->LiftItemSymbol = NULL;
    this->PlaceItemSymbol = NULL;
    this->IndicatorMaterial = NULL;
    this->ButtonMaterial = NULL;
    this->PrintingMaterial = NULL;
    this->AstroFont = NULL;
    this->MaxPhysicsSimDistanceSquared = 30250000.00f;
    this->PowerColdMaterial = NULL;
    this->PowerHotMaterial = NULL;
    this->NonFlashingButtonMaterial = NULL;
    this->FlashingButtonMaterial = NULL;
    this->ResourceShellMesh = NULL;
    this->CylinderButtonOuterMesh = NULL;
    this->CylinderButtonInnerMesh = NULL;
    this->CylinderButtonFullMesh = NULL;
    this->BoxButtonOuterMesh = NULL;
    this->BoxButtonInnerMesh = NULL;
    this->BoxButtonFullMesh = NULL;
}

UAstroGameSingleton* UAstroGameSingleton::GetAstroGameSingleton() {
    return NULL;
}


