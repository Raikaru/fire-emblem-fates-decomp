#pragma Otime
#include "vps_wave36_menu_methods.h"

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

const wchar_t *RepeatYesItem::GetName(void) {
    return Mess::Get("MKID_FORTUNE_\x90\xe8\x82\xa4");
}
