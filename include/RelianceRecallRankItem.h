#ifndef FATES_RELIANCERECALLRANKITEM_H
#define FATES_RELIANCERECALLRANKITEM_H

struct RelianceRecallRankItem {
    unsigned char pad[0xc];
    void *menu;

    void *GetMenu(void) __attribute__((noinline, used));
    int BuildH(void);
    int BuildW(void);
    int Interval(void);
};

#endif
