#include "Mess.h"
#ifndef FATES_UNIT_CONFIRM_YES_ITEM_DECLS_H
#define FATES_UNIT_CONFIRM_YES_ITEM_DECLS_H

#include "ProcInst.h"

extern ProcInst *g_UnitConfirmYesItemProc;


struct UnitConfirmYesItem {
    int ACall(void) __attribute__((noinline));
    const wchar_t *GetName(void) __attribute__((noinline));
};

#endif
