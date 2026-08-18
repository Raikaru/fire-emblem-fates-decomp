#ifndef FATES_MAP_PROC_MOVE_SHINE_H
#define FATES_MAP_PROC_MOVE_SHINE_H

namespace map {

struct ProcMoveShineTarget {
    unsigned char pad[0x29];  // 0x00 - 0x28
    unsigned char shine;      // 0x29
};

struct ProcMoveShine {
    void SetValue(int);

    unsigned char pad[0x30];       // 0x00 - 0x2F
    ProcMoveShineTarget *target;   // 0x30
};

}

#endif

