#pragma once
#include "CoreMinimal.h"
#include "SlotOrganizationRule.h"
#include "Templates/SubclassOf.h"
#include "ThrusterOrganizationRule.generated.h"

class UItemType;
class UStorageChassisComponent;

UCLASS(Blueprintable, EditInlineNew)
class ASTRO_API UThrusterOrganizationRule : public USlotOrganizationRule {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStorageChassisComponent* IMTCanisterAllowedStorageChassis;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<TSubclassOf<UItemType>> ItemTypeWhitelist;
    
public:
    UThrusterOrganizationRule();

};

