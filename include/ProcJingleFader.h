#ifndef FATES_PROCJINGLEFADER_H
#define FATES_PROCJINGLEFADER_H

#include "ProcInst.h"

// Virtual slots confirmed by the retail vtable; derived storage is unresolved.
struct ProcJingleFader : ProcInst {
    virtual void TickFadeout(void);
    virtual void TickWatching(void);
    virtual void TickFadein(void);
};

#endif
