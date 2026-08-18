#ifndef FATES_MAP_TRICK_DATA_H
#define FATES_MAP_TRICK_DATA_H

namespace map {
namespace trick {

struct Data {
    int IsDestroyTargetCastleOffense(void) const;

    unsigned char pad[0x0c];  // 0x00 - 0x0B
    unsigned char type;       // 0x0C
    int IsCannon(void) const __attribute__((noinline,used));
};

struct EnumeratorEnhance {
    int IsExclusion(const Data *) const;
};

}
}

#endif
