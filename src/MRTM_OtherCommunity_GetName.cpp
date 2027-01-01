#pragma Otime

#include "Mess.h"
struct MRTM_OtherCommunity {
    const wchar_t *GetName(void) __attribute__((noinline));
};

// Retail symbol: MRTM_OtherCommunity::GetName(void)
const wchar_t *MRTM_OtherCommunity::GetName(void) {
    return Mess::Get("MKID_MYROOM_\x8f\xb5\x91\xd2\x82\xb7\x82\xe9");
}
