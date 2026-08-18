#ifndef FATES_LIVE2D_MAP_H
#define FATES_LIVE2D_MAP_H

namespace live2d {
struct Map {
    struct Entries {
        unsigned char padding[8];
        int count;
    };

    unsigned char padding[0x20];
    Entries *entries;

    int size(void) __attribute__((noinline,used));
};
}

#endif
