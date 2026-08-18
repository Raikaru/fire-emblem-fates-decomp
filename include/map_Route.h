#ifndef FATES_MAP_ROUTE_H
#define FATES_MAP_ROUTE_H

namespace map {
struct Route {
    unsigned char value0;
    unsigned char padding[0x7f];
    unsigned char value80;
    unsigned char padding2[6];
    unsigned char value87;
    unsigned char value88;
    static void SetOneRoute(unsigned char*, unsigned char);
    void Reset(void) __attribute__((noinline,used));
};
}

#endif
