#ifndef FATES_CASTLE_PROCMOVESPOT_H
#define FATES_CASTLE_PROCMOVESPOT_H

#include "ProcInst.h"

namespace castle {

struct ProcMoveSpot : ProcInst {
    void Load(void);
    void PointA(void);
    void FocusA(void);
    void DrawTerrain(void);
    void Skip(void);
    void FocusB(void);
    void FlashB(void);
    void WaitB(void);
    void PointB(void);
    void Free(void);
};

}  // namespace castle

#endif
