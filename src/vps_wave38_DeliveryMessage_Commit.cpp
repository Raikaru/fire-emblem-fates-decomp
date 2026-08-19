#pragma Otime
#include "vps_wave38_delivery.h"

void DeliveryMessage::Commit(void) {
    crc = sign::CalculateCrc32(this, 0x1e0);
}
