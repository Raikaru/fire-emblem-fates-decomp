#pragma Otime
#include "MI_JailTopMenu_Release.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

const char *MI_JailTopMenu_Release::GetName(void) {
    return Mess::Get("MKID_JAIL_\x89\xf0\x95\xfa\x82\xb7\x82\xe9");
}
