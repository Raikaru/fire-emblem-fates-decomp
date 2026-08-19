#ifndef FATES_VPS_WAVE47_UNIT_CONFIRM_NO_ITEM_H
#define FATES_VPS_WAVE47_UNIT_CONFIRM_NO_ITEM_H

struct ProcInst {
    void Jump(int) __attribute__((noinline));
};

extern ProcInst *g_UnitConfirmNoItemProc;

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

struct UnitConfirmNoItem {
    int ACall(void) __attribute__((noinline));
    const char *GetName(void) __attribute__((noinline));
};

#endif
