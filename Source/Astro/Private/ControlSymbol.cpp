#include "ControlSymbol.h"
#include "Templates/SubclassOf.h"

UControlSymbol::UControlSymbol() {
    this->IconMesh = NULL;
    this->ResourceInfoType = NULL;
}

UStaticMesh* UControlSymbol::GetControlSymbolClassIconMesh(TSubclassOf<UControlSymbol> Symbol) {
    return NULL;
}

void UControlSymbol::ApplyToIconActor(AActor* Actor) {
}


