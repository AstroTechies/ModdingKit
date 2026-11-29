#pragma once
#include "CoreMinimal.h"
#include "SlotOrganizationRule.h"
#include "SlotReference.h"
#include "PushTierOrganizationRule.generated.h"

UCLASS(Blueprintable, EditInlineNew)
class UPushTierOrganizationRule : public USlotOrganizationRule {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FSlotReference> ExcludeSlots;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    uint8 RequestedItemTier;
    
public:
    UPushTierOrganizationRule();

    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthoritySetExcludeSlots(const TArray<FSlotReference>& inExcludeSlots);
    
};

