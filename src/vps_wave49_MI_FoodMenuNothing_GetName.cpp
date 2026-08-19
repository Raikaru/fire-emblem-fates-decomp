#pragma Otime
#include "MI_FoodMenuNothing.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// MI_FoodMenuNothing::GetName(void)
const char *MI_FoodMenuNothing::GetName(void) {
    return Mess::Get("MKID_DINING_\x90\x48\x8d\xde\x32\x82\xc8\x82\xb5");
}
