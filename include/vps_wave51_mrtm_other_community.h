#ifndef FATES_VPS_WAVE51_MRTM_OTHER_COMMUNITY_H
#define FATES_VPS_WAVE51_MRTM_OTHER_COMMUNITY_H

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

struct MRTM_OtherCommunity {
    const char *GetName(void) __attribute__((noinline));
};

#endif
