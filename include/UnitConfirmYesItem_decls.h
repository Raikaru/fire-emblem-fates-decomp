#ifndef FATES_UNIT_CONFIRM_YES_ITEM_DECLS_H
#define FATES_UNIT_CONFIRM_YES_ITEM_DECLS_H

#include "ProcInst.h"

extern ProcInst *g_UnitConfirmYesItemProc;

struct Mess {
    static const char *Get(const char *) __attribute__((noinline));
};

struct UnitConfirmYesItem {
    int ACall(void) __attribute__((noinline));
    const char *GetName(void) __attribute__((noinline));
};

#endif
