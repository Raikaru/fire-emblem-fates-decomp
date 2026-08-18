#ifndef FATES_RELIANCE_GET_LEVEL_POINT_H
#define FATES_RELIANCE_GET_LEVEL_POINT_H

struct Reliance {
    unsigned char padding[3];
    unsigned char GetLevelPoint(int index) const __attribute__((noinline,used));
};

#endif
