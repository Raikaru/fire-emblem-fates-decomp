#include "Mess.h"
#ifndef FATES_ITEM_SUB_KIND_H
#define FATES_ITEM_SUB_KIND_H


struct ItemSubKind {
    enum Type { Invalid = -1, FirstSpecial = 14, LastSpecial = 19 };
    unsigned char pad00[0x1];
    signed char type;  // 0x01
    unsigned char pad02[0x2];
    const void *data;  // 0x04
    const char* help;  // 0x08

    const wchar_t* GetHelp(void) const __attribute__((noinline, used));
    static void Initialize(const void *) __attribute__((noinline, used));
    static ItemSubKind *Get(int value) __attribute__((noinline));
};

#endif
