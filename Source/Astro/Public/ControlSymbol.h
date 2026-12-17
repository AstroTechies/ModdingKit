#pragma once
#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "Templates/SubclassOf.h"
#include "ControlSymbol.generated.h"

class AActor;
class AResourceInfo;
class UControlSymbol;
class UStaticMesh;

UCLASS(Blueprintable)
class ASTRO_API UControlSymbol : public UObject {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Name;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FText Description;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* IconMesh;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TSubclassOf<AResourceInfo> ResourceInfoType;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FString SoundEvent;
    
    UControlSymbol();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UStaticMesh* GetControlSymbolClassIconMesh(TSubclassOf<UControlSymbol> Symbol);
    
    UFUNCTION(BlueprintCallable)
    void ApplyToIconActor(AActor* Actor);
    
};

