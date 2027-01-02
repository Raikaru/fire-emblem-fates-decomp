#ifndef FATES_EVENT_MAP_LOAD_H
#define FATES_EVENT_MAP_LOAD_H

// Retail symbol: MapLoad::Trigger(ProcInst*)

#include "event_Function.h"

namespace event {
struct MapLoad {
    static void Trigger(ProcInst*);
};
}

#endif // FATES_EVENT_MAP_LOAD_H
