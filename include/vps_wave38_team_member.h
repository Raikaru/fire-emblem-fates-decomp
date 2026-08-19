#ifndef FATES_VPS_WAVE38_TEAM_MEMBER_H
#define FATES_VPS_WAVE38_TEAM_MEMBER_H

struct Mess {
    static const wchar_t *Get(const char *) __attribute__((noinline));
};

struct TeamMemberItem {
    int BCall(void) __attribute__((noinline,used));
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

#endif
