#ifndef FATES_VPS_WAVE31_ITEMSUBKIND_H
#define FATES_VPS_WAVE31_ITEMSUBKIND_H

#pragma Otime

struct ItemSubKind {
    unsigned char pad[4];
    const void *data;
    static void Initialize(const void *) __attribute__((noinline,used));
};

extern ItemSubKind g_ItemSubKind;

#endif
