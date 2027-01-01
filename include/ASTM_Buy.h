#ifndef FATES_ASTM_BUY_H
#define FATES_ASTM_BUY_H

struct ASTM_Buy;

extern "C" void _ZN8ASTM_BuyD0Ev(void*);

struct ASTM_Buy {
    unsigned char pad[0x34];
    int flags;

    int ACall(void) __attribute__((noinline, used));
    static int BuildAttribute(void) __attribute__((noinline, used));
    const wchar_t *GetName(void) __attribute__((noinline, used));
};

#endif
