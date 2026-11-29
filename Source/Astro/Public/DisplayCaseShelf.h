#pragma once
#include "CoreMinimal.h"
#include "PhysicalItem.h"
#include "DisplayCaseShelf.generated.h"

class UDynamicWhitelistOrganizationRule;
class UStorageChassisComponent;

UCLASS(Blueprintable)
class ASTRO_API ADisplayCaseShelf : public APhysicalItem {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UDynamicWhitelistOrganizationRule* SlotOrganizationRule;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UStorageChassisComponent* StorageChassis;
    
public:
    ADisplayCaseShelf(const FObjectInitializer& ObjectInitializer);

private:
    UFUNCTION(BlueprintCallable)
    void AuthorityOnSetItem(APhysicalItem* inPhysicalItem);
    
    UFUNCTION(BlueprintCallable)
    void AuthorityOnReleaseItem(APhysicalItem* inPhysicalItem);
    
};

