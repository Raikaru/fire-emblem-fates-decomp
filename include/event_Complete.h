#ifndef FATES_EVENT_COMPLETE_H
#define FATES_EVENT_COMPLETE_H

struct ProcInst;

namespace event {

struct Complete {
    static void Trigger(ProcInst*);
};

}  // namespace event

#endif
