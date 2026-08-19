#ifndef FATES_VPS_WAVE21_PRIM_STATE_H
#define FATES_VPS_WAVE21_PRIM_STATE_H

namespace prim {

struct State {
    unsigned char pad[14];
    short order;

    static bool SortComp(const State *, const State *)
        __attribute__((noinline,used));
};

}

#endif
