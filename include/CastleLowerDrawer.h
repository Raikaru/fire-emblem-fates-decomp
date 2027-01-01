#ifndef FATES_CASTLELOWERDRAWER_H
#define FATES_CASTLELOWERDRAWER_H

#include "castle_TimeType.h"
#include "unit_Edit.h"

struct CastleLowerDrawer {
    struct TradeInfo {
        unsigned char enabled;     // 0x00
        unsigned char padding[3];
        unsigned int value0;       // 0x04
        unsigned int value1;       // 0x08
        TradeInfo(void) __attribute__((noinline,used));
    };
    struct CardInfo : unit::Edit {
        CardInfo(void) __attribute__((noinline));
    };

    void SetupTimeInfo(castle::TimeType) __attribute__((noinline));
    void SetupTradeInfo(const TradeInfo&) __attribute__((noinline));
};

#endif
