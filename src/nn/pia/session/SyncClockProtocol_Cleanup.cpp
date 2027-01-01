#include "DirectAccessors.h"

void nn::pia::session::SyncClockProtocol::Cleanup(void) {
    this->state = 0xfd;
    this->value48 = 0;
    this->value4c = 0;
}
