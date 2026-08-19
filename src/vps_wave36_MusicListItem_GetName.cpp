#pragma Otime
#include "vps_wave36_menu_methods.h"

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

const wchar_t *MusicListItem::GetName(void) {
    return Mess::Get("MKID_MUSEUM_\x89\xb9\x8a\x79");
}
