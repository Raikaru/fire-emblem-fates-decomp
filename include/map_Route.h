#ifndef FATES_MAP_ROUTE_H
#define FATES_MAP_ROUTE_H

namespace map {

struct Route {
    static Route* s_instance;

    unsigned char value0;
    unsigned char padding[0x7f];
    unsigned char value80;
    unsigned char padding2[6];
    unsigned char value87;
    unsigned char value88;

    static void SetOneRoute(unsigned char*, unsigned char);
    void Reset(void) __attribute__((noinline, used));
    static Route* Get(void);
};

}  // namespace map

#endif
