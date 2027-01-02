#ifndef FATES_EVENT_REINFORCE_H
#define FATES_EVENT_REINFORCE_H

struct ProcInst;

namespace event {

struct Reinforce {
    static void Trigger(ProcInst*);
};

}  // namespace event

#endif
