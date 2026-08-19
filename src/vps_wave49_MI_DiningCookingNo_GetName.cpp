#pragma Otime
#include "MI_DiningCookingNo.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// MI_DiningCookingNo::GetName(void)
const char *MI_DiningCookingNo::GetName(void) {
    return Mess::Get("MKID_DINING_\x97\xbf\x97\x9d\x8e\xc0\x8d\x73\x8a\x6d\x94\x46\x5f\x82\xa2\x82\xa2\x82\xa6");
}
