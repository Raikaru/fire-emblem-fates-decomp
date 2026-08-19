#pragma Otime
#include "MI_MagicCardShopBuyYes.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

const char *MI_MagicCardShopBuyYes::GetName(void) {
    return Mess::Get("MKID_CARD_\x94\x83\x82\xa4\x8a\x6d\x94\x46_\x82\xcd\x82\xa2");
}
