#pragma once
#include "CoreMinimal.h"
#include "Engine/NetSerialization.h"
#include "RailConnection.h"
#include "ReplicatedRailConnectionsArray.generated.h"

USTRUCT(BlueprintType)
struct FReplicatedRailConnectionsArray : public FFastArraySerializer {
    GENERATED_BODY()
public:
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, SaveGame, meta=(AllowPrivateAccess=true))
    TArray<FRailConnection> Items;
    
public:
    ASTRO_API FReplicatedRailConnectionsArray();
};

