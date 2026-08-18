#include "fn_00400F18.h"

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
