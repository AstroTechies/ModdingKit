#pragma once
#include "CoreMinimal.h"
#include "GameFramework/SaveGame.h"
#include "ActorRecord.h"
#include "Callback_DEPRECATED.h"
#include "CustomSerializeCallback_DEPRECATED.h"
#include "ObjectSaveRecord.h"
#include "PlayerControllerRecord.h"
#include "AstroSave.generated.h"

class UAstroSaveCustomArchiveProxy;

UCLASS(Blueprintable)
class UAstroSave : public USaveGame {
    GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    uint32 Version;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    FString Level;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FString> NameTable;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FObjectSaveRecord> ObjectRecords;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FActorRecord> ActorRecords;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<uint32> RootLevelActorIndicies;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FCustomSerializeCallback_DEPRECATED> CustomSerializeCallbacks;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FCallback_DEPRECATED> BlueprintFixups;
    
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    TArray<FPlayerControllerRecord> PlayerControllerRecords;
    
    UPROPERTY(EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    uint32 FirstImportIndex;
    
private:
    UPROPERTY(BlueprintReadWrite, EditAnywhere, Transient, meta=(AllowPrivateAccess=true))
    UAstroSaveCustomArchiveProxy* m_customSaveArchiveProxy;
    
public:
    UAstroSave();

};

