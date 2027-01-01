#ifndef FATES_BELONG_H
#define FATES_BELONG_H

namespace Mess {
const char *Get(const char *id);
}

struct Belong {
    unsigned char pad00[4];
    const char *name;             // 0x04
    const char *help;             // 0x08
    unsigned char flags;          // 0x0C: bit 0 is Unit::IsInvisible

    static Belong *Get(int index);
    const char *GetName(void) const;
};

#endif
