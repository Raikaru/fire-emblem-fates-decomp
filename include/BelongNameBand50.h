#ifndef FATES_BELONG_NAME_BAND50_H
#define FATES_BELONG_NAME_BAND50_H

namespace Mess {
const char *Get(const char *id);
}

struct Belong {
    unsigned char pad[4];
    const char *name;   // 0x04
    const char *GetName(void) const __attribute__((noinline,used));
};

#endif
