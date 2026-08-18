#ifndef FATES_FN_00400F18_H
#define FATES_FN_00400F18_H

namespace link {
namespace match {
struct ProcDispatchHi {
    unsigned int value0;
    unsigned char padding[0x2c];
    int nexDispatchPeriod;
};

struct NexDispatch {
    ProcDispatchHi *dispatchHi;
};

extern NexDispatch g_NexDispatch;
}
}

#endif
