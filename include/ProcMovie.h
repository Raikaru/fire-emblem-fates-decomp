#ifndef FATES_PROCMOVIE_H
#define FATES_PROCMOVIE_H

#include "ProcInst.h"

// Virtual order from the retail vtable. Derived member layout remains unknown.
struct ProcMovie : ProcInst {
    virtual void Tick(void);
    virtual void ThreadStart(void);
    virtual void ThreadEnd(void);
};

#endif
