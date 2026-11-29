#include "ReclaimableItemBehaviour.h"

FReclaimableItemBehaviour::FReclaimableItemBehaviour() {
    this->MaxInstancesInWorld = 0;
    this->DeletionPolicy = EDeletionPolicy::DeleteFurthest;
}

