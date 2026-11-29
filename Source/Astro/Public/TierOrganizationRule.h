#pragma once
#include "CoreMinimal.h"
#include "SlotOrganizationRule.h"
#include "SlotReference.h"
#include "TierOrganizationRule.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UTierOrganizationRule : public USlotOrganizationRule {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> ExcludeSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 RequestedItemTier;
    
public:
    UTierOrganizationRule();

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthoritySetExcludeSlots(const TArray<FSlotReference>& inExcludeSlots);
    
};

