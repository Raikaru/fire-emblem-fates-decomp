#ifndef FATES_VPS_WAVE30_PROCMYROOM_SORT_H
#define FATES_VPS_WAVE30_PROCMYROOM_SORT_H

namespace ProcMyRoom {
struct InviteUnit {
    int unit;
    int status;
};

int SortCompare(InviteUnit a, InviteUnit b, void *);
}

#endif
