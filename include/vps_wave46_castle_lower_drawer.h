#ifndef FATES_VPS_WAVE46_CASTLE_LOWER_DRAWER_H
#define FATES_VPS_WAVE46_CASTLE_LOWER_DRAWER_H

#include "fn_004195D8.h"

struct CastleLowerDrawer {
    struct TradeInfo {
        unsigned int value0;
        unsigned int value1;
        unsigned int value2;
    };

    struct CardInfo : unit::Edit {
        CardInfo(void) __attribute__((noinline));
    };

    void SetupTradeInfo(const TradeInfo&) __attribute__((noinline));
};

#endif
