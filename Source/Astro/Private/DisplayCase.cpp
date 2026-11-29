#include "DisplayCase.h"
#include "Net/UnrealNetwork.h"
#include "PowerComponent.h"
#include "Templates/SubclassOf.h"

ADisplayCase::ADisplayCase(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {
    this->REP_BuffContribution = 0.00f;
    this->REP_PowerSatisfaction = 0.00f;
    this->DisplayCaseDataAsset = NULL;
    this->PowerComponent = CreateDefaultSubobject<UPowerComponent>(TEXT("PowerComponent"));
    this->MaxNumOfShelves = 4;
    this->bIsCollectionComplete = false;
}

void ADisplayCase::OnShelfBegunPlay(ADisplayCaseShelf* inShelf) {
}

void ADisplayCase::OnRep_UniqueSlottedItems() const {
}

void ADisplayCase::OnRep_CurrentDisplayData() const {
}

void ADisplayCase::OnRep_BuffContribution() const {
}

void ADisplayCase::OnItemSetInShelf(APhysicalItem* inItem, ADisplayCaseShelf* inShelf) {
}

void ADisplayCase::OnItemReleasedFromShelf(APhysicalItem* inItem) {
}

TArray<ELRDType> ADisplayCase::GetUniqueSlottedLRDTypes() const {
    return TArray<ELRDType>();
}

TArray<TSubclassOf<UItemType>> ADisplayCase::GetUniqueSlottedItems() const {
    return TArray<TSubclassOf<UItemType>>();
}

ECollectionReward ADisplayCase::GetPreviousCollectionReward() const {
    return ECollectionReward::SoilEfficiencyIncrease;
}

float ADisplayCase::GetPowerSatisfaction() const {
    return 0.0f;
}

UPowerComponent* ADisplayCase::GetPowerComponent() const {
    return NULL;
}

TArray<FText> ADisplayCase::GetMissingCollectionHeaders_Helper() const {
    return TArray<FText>();
}

bool ADisplayCase::GetIsCollectionComplete() const {
    return false;
}

ECollectionReward ADisplayCase::GetCurrentCollectionReward() const {
    return ECollectionReward::SoilEfficiencyIncrease;
}

FCollectionData ADisplayCase::GetCollectionData() const {
    return FCollectionData{};
}

bool ADisplayCase::CheckIfMuseumIsOnCurrentPlanet() {
    return false;
}

void ADisplayCase::AuthorityToggleBuffRewardActive() {
}

void ADisplayCase::AuthorityRemoveShelf(APhysicalItem* inPhysicalItem) {
}

void ADisplayCase::AuthorityAddShelf(APhysicalItem* inPhysicalItem) {
}

void ADisplayCase::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const {
    Super::GetLifetimeReplicatedProps(OutLifetimeProps);
    
    DOREPLIFETIME(ADisplayCase, REP_BuffContribution);
    DOREPLIFETIME(ADisplayCase, REP_PowerSatisfaction);
    DOREPLIFETIME(ADisplayCase, CurrentDisplayData);
    DOREPLIFETIME(ADisplayCase, UniqueSlottedItems);
    DOREPLIFETIME(ADisplayCase, UniqueSlottedLRDTypes);
    DOREPLIFETIME(ADisplayCase, bIsCollectionComplete);
}


