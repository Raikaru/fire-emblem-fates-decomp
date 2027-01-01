#pragma Otime
#include "DeliveryMessage.h"

void DeliveryMessage::Reset(void) {
    CastleLinkBattleInfoClear(this, 0x1e4);
}
