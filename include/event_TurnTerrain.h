#ifndef FATES_EVENT_TURNTERRAIN_H
#define FATES_EVENT_TURNTERRAIN_H

struct ProcInst;

namespace event {

struct TurnTerrain {
    static void Trigger(ProcInst*);
};

}  // namespace event

#endif
