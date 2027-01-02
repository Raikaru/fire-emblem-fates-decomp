#ifndef FATES_PROCBGMREVERBCONTROLLER_H
#define FATES_PROCBGMREVERBCONTROLLER_H

#include "ProcInst.h"

struct ProcBGMReverbController : ProcInst {
    void SetAuxReturnVolumeTo0(void);
    void Watching(void);
    void FadeSendVolume(void);
};

#endif
