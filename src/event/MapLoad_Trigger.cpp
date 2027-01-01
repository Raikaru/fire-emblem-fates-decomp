#include "event_MapLoad.h"

// Retail symbol: event::MapLoad::Trigger(ProcInst*)

namespace event {
void MapLoad::Trigger(ProcInst* proc) {
    Function func = Type_MapLoad;
    CreateBind(proc, func, 0, 0);
}
} // namespace event
