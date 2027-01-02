#include "Mess.h"
#ifndef FATES_TUTORIAL_NAME_BAND50_H
#define FATES_TUTORIAL_NAME_BAND50_H


struct Tutorial {
    unsigned char pad[8];
    const char *name;   // 0x08
    const wchar_t *GetMessage(int) const;
    const wchar_t *GetName(void) const __attribute__((noinline,used));
};

#endif
