#pragma Otime
#include "MI_JailTopMenu_Scout.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// Retail symbol: MI_JailTopMenu_Scout::GetName(void)
const char *MI_JailTopMenu_Scout::GetName(void) {
    return Mess::Get("MKID_JAIL_\x83\x58\x83\x4a\x83\x45\x83\x67\x82\xb7\x82\xe9");
}
