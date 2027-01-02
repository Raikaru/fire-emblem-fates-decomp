#ifndef FATES_EVENT_UNITCOMMAND_H
#define FATES_EVENT_UNITCOMMAND_H

struct ProcInst;

namespace event {

struct UnitCommand {
    static void Trigger(ProcInst*);
};

}  // namespace event

#endif
