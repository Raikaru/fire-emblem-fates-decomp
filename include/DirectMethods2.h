#ifndef FATES_DIRECT_METHODS2_H
#define FATES_DIRECT_METHODS2_H

#include "castle_CastleState.h"
#include "CastleLowerDrawer.h"
#include "ProfileNode.h"

namespace castle {
enum AmiiboType {
    AmiiboType0
};

struct AmiiboUnit {
    unsigned char value0;
    unsigned char padding[3];
    unsigned int value4;
    unsigned char value8;
    AmiiboUnit(AmiiboType type) __attribute__((noinline,used));
};

}

namespace castle {
namespace cut {
void SetupTrade(CastleLowerDrawer::TradeInfo *out, const ProfileNode& in) __attribute__((noinline,used));
}
}

#endif
