#pragma once
#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ReclaimableItemBehaviour.h"
#include "ReclaimableItemComponent.generated.h"

class UAstroSaveCustomArchiveProxy;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UReclaimableItemComponent : public UActorComponent {
    GENERATED_BODY()
public:
protected:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FReclaimableItemBehaviour ReclaimableItemBehaviour;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    uint8 bOnlyRegisterViaReclaim: 1;
    
public:
    UReclaimableItemComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void SaveGameSerializeCustom(UAstroSaveCustomArchiveProxy* proxy);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthorityUnregisterInManager();
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthoritySetOnlyRegisterViaReclaim(const bool inOnlyRegisterViaReclaim);
    
    UFUNCTION(BlueprintAuthorityOnly, BlueprintCallable)
    void AuthorityRegisterInManager();
    
};

