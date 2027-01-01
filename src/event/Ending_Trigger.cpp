#include "event_Ending.h"

// Retail symbol: event::Ending::Trigger(ProcInst*)

namespace event {
void Ending::Trigger(ProcInst* proc) {
    Function func = Type_Ending;
    CreateBind(proc, func, 0, 0);
}
} // namespace event
