#pragma Otime
#include "DeliveryMessage.h"

void DeliveryMessage::Commit(void) {
    crc = sign::CalculateCrc32(this, 0x1e0);
}
