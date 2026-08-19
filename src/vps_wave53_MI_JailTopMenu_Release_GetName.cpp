#pragma Otime
#include "vps_wave53_mi_jail_top_menu_release.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

const char *MI_JailTopMenu_Release::GetName(void) {
    return Mess::Get("MKID_JAIL_\x89\xf0\x95\xfa\x82\xb7\x82\xe9");
}
