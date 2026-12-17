#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
//#include "CharacterSelectSignalDelegate.h"
#include "GlobalContext.h"
//#include "SignalDelegate.h"
#include "PlayContext.generated.h"

class AActor;
class AAstroPlanet;
class ADayNight;
class APlayController;
class ASolarBody;
class ASun;
class UControlComponent;

UCLASS(Blueprintable)
class ASTRO_API UPlayContext : public UGlobalContext {
    GENERATED_BODY()
public:
//    UPROPERTY(BlueprintAssignable, BlueprintCallable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FSignal ClickUnhandled;
    
//    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
//    FCharacterSelectSignal CharacterSelect;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UControlComponent* SpeakerControl;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ASun* Sun;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    ADayNight* DayNight;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    AActor* ClickActor;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool UIHover;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool FreePower;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<ASolarBody*> SolarBodies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<AAstroPlanet*> planets;
    
    UPlayContext();

    UFUNCTION(BlueprintCallable, BlueprintPure)
    ASolarBody* GetSolarBody(AActor* Actor, bool BoundsCheck);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    TArray<AAstroPlanet*> GetPlanets();
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AAstroPlanet* GetPlanetByLocation(FVector Position, bool BoundsCheck, bool locationIsSolar);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    AAstroPlanet* GetPlanet(AActor* Actor, bool BoundsCheck);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    FVector GetGravity(FVector Position);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    APlayController* GetClickController();
    
};

