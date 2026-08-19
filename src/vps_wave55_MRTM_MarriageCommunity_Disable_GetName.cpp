#pragma Otime
#include "MRTM_MarriageCommunity_Disable.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// Retail symbol: MRTM_MarriageCommunity_Disable::GetName(void)
const char *MRTM_MarriageCommunity_Disable::GetName(void) {
    return Mess::Get("MKID_MYROOM_\x88\xea\x8f\x8f\x82\xc9\x89\xdf\x82\xb2\x82\xb7");
}
