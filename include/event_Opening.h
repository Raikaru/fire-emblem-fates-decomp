#ifndef FATES_EVENT_OPENING_H
#define FATES_EVENT_OPENING_H

// Retail symbol: Opening::Trigger(ProcInst*)

#include "event_Function.h"

namespace event {
struct Opening {
    static void Trigger(ProcInst*);
};
}

#endif // FATES_EVENT_OPENING_H
