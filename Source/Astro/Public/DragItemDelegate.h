#pragma once
#include "CoreMinimal.h"
#include "DragItemDelegate.generated.h"

class APhysicalItem;

UDELEGATE(BlueprintCallable) DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FDragItem, APhysicalItem*, Item);

