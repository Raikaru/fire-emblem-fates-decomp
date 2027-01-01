#pragma Otime
#include "MI_ReleaseYes.h"

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

const wchar_t *MI_ReleaseYes::GetName(void) {
    return Mess::Get(
        "MKID_JAIL_\x89\xf0\x95\xfa\x8a\x6d\x94\x46\x5f\x82\xcd\x82\xa2");
}
