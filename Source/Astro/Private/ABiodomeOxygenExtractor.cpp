#include "ABiodomeOxygenExtractor.h"
#include "Net/UnrealNetwork.h"

AABiodomeOxygenExtractor::AABiodomeOxygenExtractor(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->REP_bIsActive = false;
    this->REP_oxygenBuff = -1.00f;
}

void AABiodomeOxygenExtractor::SetActiveState(const bool newActive) {
}

void AABiodomeOxygenExtractor::OnRep_OxygenBuffChange() {
}

void AABiodomeOxygenExtractor::OnAlivePlantsChanged(int32 newAlivePlants) {
}

void AABiodomeOxygenExtractor::AuthoritySetOxygenBuff(const float newBuff) {
}

void AABiodomeOxygenExtractor::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AABiodomeOxygenExtractor, REP_oxygenBuff);
}


