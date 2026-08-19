#pragma Otime
#include "MI_PrevailYes.h"

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

const wchar_t *MI_PrevailYes::GetName(void) {
    return Mess::Get(
        "MKID_JAIL_\x90\xe0\x93\xbe\x8a\x6d\x94\x46\x5f\x82\xcd\x82\xa2");
}
