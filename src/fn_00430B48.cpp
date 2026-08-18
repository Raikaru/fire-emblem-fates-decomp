#include "fn_00430B48.h"

// Retail symbol: event::Ending::Trigger(ProcInst*)

namespace event {
void Ending::Trigger(ProcInst* proc) {
    Function func = Type_Ending;
    CreateBind(proc, func, 0, 0);
}
} // namespace event
