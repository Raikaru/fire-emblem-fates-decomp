#ifndef FATES_TERRAIN_NAME_BAND50_H
#define FATES_TERRAIN_NAME_BAND50_H

namespace Mess {
const char *Get(const char *id);
}

struct Terrain {
    unsigned char pad[4];
    const char *name;   // 0x04
    const char *GetName(void) const __attribute__((noinline,used));
};

namespace castle {
struct Food {
    struct Data {
        unsigned char pad[4];
        const char *name;   // 0x04
        const char *GetName(void) const __attribute__((noinline,used));
    };
};

struct Gemstone {
    struct Data {
        unsigned char pad[4];
        const char *name;   // 0x04
        const char *GetName(void) const __attribute__((noinline,used));
    };
};
}

#endif
