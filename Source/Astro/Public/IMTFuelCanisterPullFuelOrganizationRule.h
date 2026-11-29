#pragma once
#include "CoreMinimal.h"
#include "SlotOrganizationRule.h"
#include "SlotReference.h"
#include "Templates/SubclassOf.h"
#include "IMTFuelCanisterPullFuelOrganizationRule.generated.h"

class UItemType;

UCLASS(Blueprintable, EditInlineNew)
class ASTRO_API UIMTFuelCanisterPullFuelOrganizationRule : public USlotOrganizationRule {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> ExcludeSlots;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UItemType>> ItemTypeWhitelist;
    
public:
    UIMTFuelCanisterPullFuelOrganizationRule();

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthoritySetExcludeSlots(const TArray<FSlotReference>& inExcludeSlots);
    
};

