#include "vps_wave30_procmyroom_sort.h"

// Retail symbol: ProcMyRoom::SortCompare(InviteUnit,InviteUnit,void*)
int ProcMyRoom::SortCompare(InviteUnit a, InviteUnit b, void *) {
    return a.status < b.status;
}
