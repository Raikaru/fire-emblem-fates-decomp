#pragma Otime
#include "vps_wave36_menu_methods.h"

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

const wchar_t *MovieListItem::GetName(void) {
    return Mess::Get(
        "MKID_MUSEUM_\x83\x80\x81\x5b\x83\x72\x81\x5b");
}
