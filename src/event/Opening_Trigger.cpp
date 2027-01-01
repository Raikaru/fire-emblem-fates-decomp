#include "event_Opening.h"

// Retail symbol: event::Opening::Trigger(ProcInst*)

namespace event {
void Opening::Trigger(ProcInst* proc) {
    Function func = Type_Opening;
    CreateBind(proc, func, 0, 0);
}
} // namespace event
