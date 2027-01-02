#ifndef FATES_EVENT_MAP_FREE_H
#define FATES_EVENT_MAP_FREE_H

// Retail symbol: MapFree::Trigger(ProcInst*)

#include "event_Function.h"

namespace event {
struct MapFree {
    static void Trigger(ProcInst*);
};
}

#endif // FATES_EVENT_MAP_FREE_H
