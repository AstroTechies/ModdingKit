#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TetherNetwork.generated.h"

class ASlotConnection;
class UTetherAttachComponent;
class UTetherNetwork;

UCLASS(Blueprintable)
class ASTRO_API UTetherNetwork : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HasOxygen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HaveConnectedOxygen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsTetherNetwork;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<UTetherAttachComponent*> AttachNodes;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTetherNetwork*> AttachedToNetworks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<UTetherNetwork*> AttachedFromNetworks;
    
    UTetherNetwork();

    UFUNCTION(BlueprintCallable)
    static void OnTetherConnectionDestroyed(const ASlotConnection* Connection);
    
};

