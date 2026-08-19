#ifndef FATES_VPS_WAVE35_TOGGLE_H
#define FATES_VPS_WAVE35_TOGGLE_H

struct ToggleButton {
    enum STATE {
        state_none = -1,
        state_0 = 0,
        state_1 = 1,
        state_2 = 2,
        state_3 = 3,
        state_4 = 4,
    };

    unsigned char pad0[0x14];
    int field14;
    unsigned char pad1[0x1c];
    short u[5];
    short v[5];

    STATE BeforeState(STATE) __attribute__((noinline,used));
    STATE NextState(STATE) __attribute__((noinline,used));
    void SetU(unsigned short, STATE) __attribute__((noinline,used));
};

struct UnitListMenu {
    struct UnitListBaseMenuItem {
        int BCall(void) __attribute__((noinline,used));
    };
};

#endif
