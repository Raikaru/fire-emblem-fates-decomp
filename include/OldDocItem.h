#ifndef FATES_OLD_DOC_ITEM_H
#define FATES_OLD_DOC_ITEM_H

#pragma Otime

namespace Mess {
const char *Get(const char *id);
}

struct OldDocItem {
    int BCall(void) __attribute__((noinline,used));
    const char *GetName(void) __attribute__((noinline,used));
};

#endif
