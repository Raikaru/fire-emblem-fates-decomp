#ifndef FATES_MAP_PROC_MOVE_ALPHA_H
#define FATES_MAP_PROC_MOVE_ALPHA_H

namespace map {

struct ProcMoveAlphaTarget {
    unsigned char pad[0x28];  // 0x00 - 0x27
    unsigned char alpha;      // 0x28
};

struct ProcMoveAlpha {
    void SetValue(int);

    unsigned char pad[0x30];       // 0x00 - 0x2F
    ProcMoveAlphaTarget *target;   // 0x30
};

}

#endif

