#include "PowerConnection.h"

UPowerConnection::UPowerConnection() {
    this->m_currentPowerFlow = 0.00f;
    this->m_from = NULL;
    this->m_to = NULL;
}

UPowerComponent* UPowerConnection::To() {
    return NULL;
}

UPowerComponent* UPowerConnection::From() {
    return NULL;
}

void UPowerConnection::Disconnect() {
}


