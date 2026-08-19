#ifndef FATES_VPS_WAVE30_OLDDOCITEM_H
#define FATES_VPS_WAVE30_OLDDOCITEM_H

#pragma Otime

namespace Mess {
const char *Get(const char *id);
}

struct OldDocItem {
    int BCall(void) __attribute__((noinline,used));
    const char *GetName(void) __attribute__((noinline,used));
};

#endif
