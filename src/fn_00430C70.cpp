#include "fn_00430C70.h"

// Retail symbol: event::MapFree::Trigger(ProcInst*)

namespace event {
void MapFree::Trigger(ProcInst* proc) {
    Function func = Type_MapFree;
    CreateBind(proc, func, 0, 0);
}
} // namespace event
