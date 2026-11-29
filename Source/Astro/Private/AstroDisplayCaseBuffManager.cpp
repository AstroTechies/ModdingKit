#include "AstroDisplayCaseBuffManager.h"
#include "Net/UnrealNetwork.h"

AAstroDisplayCaseBuffManager::AAstroDisplayCaseBuffManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->bAlwaysRelevant = true;
    this->bReplicates = true;
//    const FProperty* p_RemoteRole = GetClass()->FindPropertyByName("RemoteRole");
//    (*p_RemoteRole->ContainerPtrToValuePtr<TEnumAsByte<ENetRole>>(this)) = ROLE_SimulatedProxy;
    this->CollectionEffectiveBuffValueCache.AddDefaulted(7);
    this->RegisteredDisplayCaseCounts.AddDefaulted(7);
}

void AAstroDisplayCaseBuffManager::OnRep_CollectionEffectiveBuffValueCache() {
}

int32 AAstroDisplayCaseBuffManager::GetCompletedCollectionsCount(const ECollectionReward inRewardType) const {
    return 0;
}

float AAstroDisplayCaseBuffManager::GetCachedEffectiveBuffValue(const ECollectionReward inRewardType) const {
    return 0.0f;
}

void AAstroDisplayCaseBuffManager::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(AAstroDisplayCaseBuffManager, CollectionEffectiveBuffValueCache);
    DOREPLIFETIME(AAstroDisplayCaseBuffManager, RegisteredDisplayCaseCounts);
}


