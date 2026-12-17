#include "TetherNetwork.h"

UTetherNetwork::UTetherNetwork() {
    this->HasOxygen = false;
    this->HaveConnectedOxygen = false;
    this->IsTetherNetwork = true;
}

void UTetherNetwork::OnTetherConnectionDestroyed(const ASlotConnection* Connection) {
}


