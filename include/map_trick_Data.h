#ifndef FATES_MAP_TRICK_DATA_H
#define FATES_MAP_TRICK_DATA_H

namespace map {
namespace trick {

struct Data {
    void GetFocusPoint(int*,int*) const;
    int IsDestroyTargetCastleOffense(void) const;

    unsigned char pad[0x0c];  // 0x00 - 0x0B
    unsigned char type;       // 0x0C
    unsigned char pad0D[2];
    signed char value;        // 0x0F
    int IsCannon(void) const __attribute__((noinline,used));
};

}
}

#endif
