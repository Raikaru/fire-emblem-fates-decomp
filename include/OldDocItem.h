#include "Mess.h"
#ifndef FATES_OLD_DOC_ITEM_H
#define FATES_OLD_DOC_ITEM_H

#pragma Otime


struct OldDocItem {
    int BCall(void) __attribute__((noinline,used));
    const wchar_t *GetName(void) __attribute__((noinline,used));
};

#endif
