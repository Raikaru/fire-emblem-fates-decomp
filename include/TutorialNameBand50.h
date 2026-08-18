#ifndef FATES_TUTORIAL_NAME_BAND50_H
#define FATES_TUTORIAL_NAME_BAND50_H

namespace Mess {
const char *Get(const char *id);
}

struct Tutorial {
    unsigned char pad[8];
    const char *name;   // 0x08
    const char *GetName(void) const __attribute__((noinline,used));
};

#endif
