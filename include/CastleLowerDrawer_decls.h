#ifndef FATES_CASTLE_LOWER_DRAWER_DECLS_H
#define FATES_CASTLE_LOWER_DRAWER_DECLS_H

#include "unit_Edit.h"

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
