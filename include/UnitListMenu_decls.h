#ifndef FATES_UNIT_LIST_MENU_DECLS_H
#define FATES_UNIT_LIST_MENU_DECLS_H

struct UnitListMenu {
    static unsigned char *GetResult(void) __attribute__((noinline,used));

    struct UnitListSortieMenuItem {
        unsigned char pad[0x38];

        struct State {
            unsigned char pad[8];
            unsigned int flags;
        };

        State *state;
        int IsDisableColor(void) __attribute__((noinline,used));
    };
};

#endif
