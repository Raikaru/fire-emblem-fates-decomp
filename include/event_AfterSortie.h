#ifndef FATES_EVENT_AFTERSORTIE_H
#define FATES_EVENT_AFTERSORTIE_H

struct ProcInst;

namespace event {

struct AfterSortie {
    static void Trigger(ProcInst*);
};

}  // namespace event

#endif
