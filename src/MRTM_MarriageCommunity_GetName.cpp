#pragma Otime
#include "vps_wave53_mrtm_marriage_community.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

const char *MRTM_MarriageCommunity::GetName(void) {
    return Mess::Get("MKID_MYROOM_\x88\xea\x8f\x8f\x82\xc9\x89\xdf\x82\xb2\x82\xb7");
}
