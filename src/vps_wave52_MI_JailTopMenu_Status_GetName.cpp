#pragma Otime
#include "MI_JailTopMenu_Status.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// Retail symbol: MI_JailTopMenu_Status::GetName(void)
const char *MI_JailTopMenu_Status::GetName(void) {
    return Mess::Get("MKID_JAIL_\x8b\xad\x82\xb3\x82\xf0\x8c\xa9\x82\xe9");
}
