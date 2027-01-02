#ifndef FATES_PRIM_STATE_H
#define FATES_PRIM_STATE_H

namespace prim {

struct State {
    unsigned int flags0;
    unsigned char pad04[10];
    short order;

    static bool SortComp(const State *, const State *)
        __attribute__((noinline,used));
};

}
#endif
