#ifndef FATES_CASTLE_PROCSUBJECTVIEW_H
#define FATES_CASTLE_PROCSUBJECTVIEW_H

#include "ProcInst.h"

namespace castle {

struct ProcSubjectView : ProcInst {
    void Load(void);
    void Encount(void);
    void WaitCamera(void);
    void HideCastle(void);
    void StartSound(void);
    void WaitTick(void);
    void StopSound(void);
    void Comeback(void);
    void ShowCastle(void);
    void Free(void);
};

}  // namespace castle

#endif
