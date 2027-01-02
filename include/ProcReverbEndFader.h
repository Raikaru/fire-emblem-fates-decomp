#ifndef FATES_PROCREVERBENDFADER_H
#define FATES_PROCREVERBENDFADER_H

#include "ProcInst.h"

struct ProcReverbEndFader : ProcInst {
    void Step1Tick(void);
    void Step2Func(void);
    void NormalStopWait(void);
};

#endif
