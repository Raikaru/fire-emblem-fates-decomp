#ifndef FATES_CASTLE_BUILDINGOPENSPACE_H
#define FATES_CASTLE_BUILDINGOPENSPACE_H

struct ProcInst;

namespace castle {
struct BuildingOpenSpace {
    void Visit(ProcInst*, bool);
};
}

#endif
