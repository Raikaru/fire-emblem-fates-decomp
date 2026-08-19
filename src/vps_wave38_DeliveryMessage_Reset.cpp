#pragma Otime
#include "vps_wave38_delivery.h"

void DeliveryMessage::Reset(void) {
    CastleLinkBattleInfoClear(this, 0x1e4);
}
