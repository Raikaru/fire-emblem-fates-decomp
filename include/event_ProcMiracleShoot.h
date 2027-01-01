#ifndef FATES_EVENT_PROCMIRACLESHOOT_H
#define FATES_EVENT_PROCMIRACLESHOOT_H

#include "ProcInst.h"

namespace event {

struct ProcMiracleShoot : ProcInst {
    void PlayAwake(void);
    void WaitAwake(void);
    void WaitEvent(int);
    void PlayShoot(void);
    void WaitShoot(void);
    void TickShoot(void);
    void PlayImpact(void);
};

}  // namespace event

#endif
