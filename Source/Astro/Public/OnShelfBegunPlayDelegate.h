#pragma once
#include "CoreMinimal.h"
#include "OnShelfBegunPlayDelegate.generated.h"

class ADisplayCaseShelf;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnShelfBegunPlay, ADisplayCaseShelf*, inShelf);

