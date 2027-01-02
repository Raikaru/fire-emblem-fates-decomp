#ifndef FATES_EVENT_TURN_H
#define FATES_EVENT_TURN_H

struct ProcInst;

namespace event {

struct Turn {
    static void Trigger(ProcInst*);
};

}  // namespace event

#endif
