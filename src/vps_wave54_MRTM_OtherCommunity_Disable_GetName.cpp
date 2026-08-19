#pragma Otime
#include "MRTM_OtherCommunity_Disable.h"

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

// Retail symbol: MRTM_OtherCommunity_Disable::GetName(void)
const char *MRTM_OtherCommunity_Disable::GetName(void) {
    return Mess::Get("MKID_MYROOM_\x8f\xb5\x91\xd2\x82\xb7\x82\xe9");
}
