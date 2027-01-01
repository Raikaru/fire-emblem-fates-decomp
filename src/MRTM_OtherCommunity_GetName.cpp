#pragma Otime
struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

struct MRTM_OtherCommunity {
    const char *GetName(void) __attribute__((noinline));
};

// Retail symbol: MRTM_OtherCommunity::GetName(void)
const char *MRTM_OtherCommunity::GetName(void) {
    return Mess::Get("MKID_MYROOM_\x8f\xb5\x91\xd2\x82\xb7\x82\xe9");
}
