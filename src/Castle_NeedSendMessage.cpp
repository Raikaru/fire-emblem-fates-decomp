#include "vps_wave12_castle_misc_accessors.h"

// Retail symbol: Castle::NeedSendMessage(void) const
int Castle::NeedSendMessage(void) const {
    return data->type != 2 && data->type != 4;
}
