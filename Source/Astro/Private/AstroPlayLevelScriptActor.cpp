#include "AstroPlayLevelScriptActor.h"

AAstroPlayLevelScriptActor::AAstroPlayLevelScriptActor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->DedicatedServerContext = NULL;
    this->PlayContextClass = NULL;
}


