#include "vps_wave15_sortie_accessors.h"

// Retail symbol: sortie::anonymous_namespace::TradeItem::IsSplitWindowTypeProvisory(void)
namespace sortie {
namespace {
struct TradeState {
    unsigned char pad[0x134];
    int provisory;
};

struct TradeItem {
    unsigned char pad0[0xc];
    TradeState *state;
    unsigned char pad1[0x20];
    int type;

    bool IsSplitWindowTypeProvisory(void)
        __attribute__((noinline,used));
};

bool TradeItem::IsSplitWindowTypeProvisory(void) {
    int a = type;
    int b = state->provisory;
    return b == a;
}
}
}
