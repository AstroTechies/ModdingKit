#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "Components/ActorComponent.h"
#include "CircularAttachPoint.h"
#include "LinearAttachPoint.h"
#include "OxygenChangeDelegateDelegate.h"
#include "SlotReference.h"
#include "TetherAttachComponent.generated.h"

class AActor;
class USceneComponent;
class UTetherAttachComponent;
class UTetherNetwork;

UCLASS(Blueprintable, ClassGroup=Custom, meta=(BlueprintSpawnableComponent))
class ASTRO_API UTetherAttachComponent : public UActorComponent {
    GENERATED_BODY()
public:
    UPROPERTY(BlueprintAssignable, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FOxygenChangeDelegate OnOxygenChange;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    bool CanAttach;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsTetherPost;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsChassis;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool IsCharacter;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool AttachToConnections;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HaveOxygen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    bool HaveConnectedOxygen;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    FSlotReference Slot;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FLinearAttachPoint> LinearAttachPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    TArray<FCircularAttachPoint> CircularAttachPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    TArray<USceneComponent*> SingularAttachPoints;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TetherAttachDistance;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UTetherNetwork* Network;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<UTetherAttachComponent*> AttachedComponents;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Instanced, meta=(AllowPrivateAccess=true))
    UTetherAttachComponent* OwnerAttach;
    
public:
    UTetherAttachComponent(const FObjectInitializer& ObjectInitializer);

    UFUNCTION(BlueprintCallable)
    void UpdateExplicitNetwork();
    
    UFUNCTION(BlueprintCallable)
    void SetHaveOxygen(bool Have);
    
    UFUNCTION(BlueprintCallable)
    void SetCanAttach(bool NewCanAttach, bool forceUpdate, bool fromSave);
    
    UFUNCTION(BlueprintCallable)
    void OnOwnerDestroy(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    FVector GetAttachPoint(FSlotReference SlotRef, const FVector& inLocation, bool allowConnections);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UTetherAttachComponent* GetActorTetherAttachComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable, BlueprintPure)
    static UTetherAttachComponent* GetActorHierarchyTetherAttachComponent(AActor* Actor);
    
    UFUNCTION(BlueprintCallable)
    void DisconnectExplicitNetwork(UTetherAttachComponent* Other);
    
    UFUNCTION(BlueprintCallable)
    void ConnectToExplicitNetwork(UTetherAttachComponent* Other);
    
};

