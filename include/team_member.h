#include "Mess.h"
#ifndef FATES_TEAM_MEMBER_H
#define FATES_TEAM_MEMBER_H


struct TeamMemberItem {
    int BCall(void) __attribute__((noinline,used));
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

#endif
