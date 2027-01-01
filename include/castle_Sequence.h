#ifndef FATES_CASTLE_SEQUENCE_H
#define FATES_CASTLE_SEQUENCE_H

#include "ProcInst.h"

namespace castle {

struct Sequence : ProcInst {
    void TickMoveUnit(void);
    void VisitBuilding(void);
    void PostVisitBuilding(void);
    void PostButlerMenu(void);
    void PostBookShelf(void);
    void CheckFirstCec(void);
    void PreExit(void);
};

}  // namespace castle

#endif
