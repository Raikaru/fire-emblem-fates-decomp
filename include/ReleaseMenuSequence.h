#ifndef FATES_RELEASEMENUSEQUENCE_H
#define FATES_RELEASEMENUSEQUENCE_H

#include "ProcInst.h"

struct ReleaseMenuSequence : ProcInst {
    void Start(void);
    void ExecuteReleaseUnit(void);
};

#endif
