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

namespace link {
namespace match {

__attribute__((used))
void ProcDispatchHi_SetNexDispatchPeriod(int period) {
    if (g_NexDispatch.dispatchHi != 0) {
        g_NexDispatch.dispatchHi->nexDispatchPeriod = period;
    }
}

}
}
