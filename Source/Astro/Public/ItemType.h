#pragma once
#include "CoreMinimal.h"
#include "UObject/NoExportTypes.h"
#include "ControlSymbol.h"
#include "EItemStorageBehavior.h"
#include "Recipe.h"
#include "Templates/SubclassOf.h"
#include "ItemType.generated.h"

class AActor;
class UItemType;
class UStaticMesh;

UCLASS(Blueprintable)
class ASTRO_API UItemType : public UControlSymbol {
    GENERATED_BODY()
public:
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Safe to leave checked 
    uint8 bDestroyOnAddDeformation: 1;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Whether or not the item contributes to an explosion, like Hydrazine does
    uint8 IsVolatile: 1;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Is this a power resource? Generally leave unchecked 
    uint8 IsPower: 1;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Is this an oxygen resource? Generally leave unchecked 
    uint8 IsOxygen: 1;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    EItemStorageBehavior InternalStorageBehavior;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Can be generally left unspecified 
    FLinearColor MaterialColor;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    float TerrainCollectionMultiplier;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* TerrainCollectionMesh;
    
    UPROPERTY(AdvancedDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    UStaticMesh* TerrainVolumeMesh;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // The Actor (PhysicalItem) that this ItemType represents
    TSubclassOf<AActor> PickupActor;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Bundle --> Individual
    TSubclassOf<UItemType> UnbundleType;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Individual --> Bundle
    TSubclassOf<UItemType> BundleType;
    
    UPROPERTY(SimpleDisplay, BlueprintReadWrite, EditAnywhere, meta=(AllowPrivateAccess=true))
    // Item recipe
    FRecipe ConstructionRecipe;
    
    UItemType();

};

