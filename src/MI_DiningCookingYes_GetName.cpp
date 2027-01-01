#pragma Otime
#include "MI_DiningCookingYes.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// Retail symbol: MI_DiningCookingYes::GetName(void)
const char *MI_DiningCookingYes::GetName(void) {
    return Mess::Get("MKID_DINING_\x97\xbf\x97\x9d\x8e\xc0\x8d\x73\x8a\x6d\x94\x46_\x82\xcd\x82\xa2");
}
