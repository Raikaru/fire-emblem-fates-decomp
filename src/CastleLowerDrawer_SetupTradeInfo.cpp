#pragma Otime
#include "CastleLowerDrawer.h"
#include "unit_Edit.h"

struct CastleLowerDrawerStorage {
    unsigned char padding[0x7c];
    CastleLowerDrawer::TradeInfo trade;
};

// CastleLowerDrawer::SetupTradeInfo(const CastleLowerDrawer::TradeInfo&)
void CastleLowerDrawer::SetupTradeInfo(const TradeInfo& value) {
    CastleLowerDrawerStorage *dst = reinterpret_cast<CastleLowerDrawerStorage *>(
        reinterpret_cast<char *>(this) + 0x1400);
    dst->trade = value;
}
