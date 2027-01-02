#ifndef FATES_EVENT_ENDING_H
#define FATES_EVENT_ENDING_H

// Retail symbol: Ending::Trigger(ProcInst*)

#include "event_Function.h"

namespace event {
struct Ending {
    static void Trigger(ProcInst*);
};
}

#endif // FATES_EVENT_ENDING_H
