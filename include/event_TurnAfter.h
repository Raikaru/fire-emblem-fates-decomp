#ifndef FATES_EVENT_TURNAFTER_H
#define FATES_EVENT_TURNAFTER_H

struct ProcInst;

namespace event {

struct TurnAfter {
    static void Trigger(ProcInst*);
};

}  // namespace event

#endif
