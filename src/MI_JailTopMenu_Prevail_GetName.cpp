#pragma Otime
#include "MI_JailTopMenu_Prevail.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

const char *MI_JailTopMenu_Prevail::GetName(void) {
    return Mess::Get("MKID_JAIL_\x90\xe0\x93\xbe\x82\xb7\x82\xe9");
}
