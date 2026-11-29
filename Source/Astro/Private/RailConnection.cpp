#include "RailConnection.h"

FRailConnection::FRailConnection() {
    this->ConnectionId = 0;
    this->bIsIndicator = false;
    this->bIsValid = false;
    this->bIsPostInternal = false;
    this->bHasOxygen = false;
    this->PostOneNetLookupID = 0;
    this->PostTwoNetLookupID = 0;
}

