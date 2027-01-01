#pragma Otime
#include "MI_DiningTopMenu_Cook.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// Retail symbol: MI_DiningTopMenu_Cook::GetName(void)
const char *MI_DiningTopMenu_Cook::GetName(void) {
    return Mess::Get("MKID_DINING_\x97\xbf\x97\x9d\x82\xb7\x82\xe9");
}
