#include "vps_wave34_accessors.h"

#pragma Otime

const wchar_t *MI_ReleaseNo::GetName(void) {
    return Mess::Get(
        "MKID_JAIL_\x89\xf0\x95\xfa\x8a\x6d\x94\x46\x5f\x82\xa2\x82\xa2\x82\xa6");
}
