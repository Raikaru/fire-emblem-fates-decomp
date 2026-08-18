#ifndef FATES_CASTLE_GEMSTONE_DATA_H
#define FATES_CASTLE_GEMSTONE_DATA_H

namespace Mess {
const char *Get(const char *id);
}

namespace castle {
struct Gemstone {
    struct Data {
        unsigned char pad[4];
        const char *name;   // 0x04
        const char *help;   // 0x08
        const char *GetName(void) const __attribute__((noinline,used));
        const char *GetHelp(void) const __attribute__((noinline,used));
    };
};
}

#endif
