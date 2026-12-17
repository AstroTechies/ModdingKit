#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "PowerConnection.generated.h"

class UPowerComponent;

UCLASS(Blueprintable)
class ASTRO_API UPowerConnection : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float m_currentPowerFlow;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPowerComponent* m_from;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UPowerComponent* m_to;
    
public:
    UPowerConnection();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPowerComponent* To();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    UPowerComponent* From();
    
    UFUNCTION(BlueprintCallable)
    void Disconnect();
    
};

