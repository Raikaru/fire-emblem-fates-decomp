#ifndef FATES_UNITLISTMENU_H
#define FATES_UNITLISTMENU_H

struct UnitListMenu {
    struct UnitListSortieMenuItem {
    struct State {
            unsigned char pad[8];
            unsigned int flags;
        };

    unsigned char pad[0x38];
    State *state;

    int IsDisableColor(void) __attribute__((noinline, used));
    int RCall(void);
    };
    struct UnitListBaseMenuItem {
        int BCall(void) __attribute__((noinline,used));
    };

    static unsigned char *GetResult(void) __attribute__((noinline, used));
};

#endif
