#pragma Otime
#include "MI_MagicCardShopTopMenu_Buy.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// Retail symbol: MI_MagicCardShopTopMenu_Buy::GetName(void)
const char *MI_MagicCardShopTopMenu_Buy::GetName(void) {
    return Mess::Get("MKID_CARD_\x94\x83\x82\xa4");
}
