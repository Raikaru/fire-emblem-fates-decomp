#ifndef FATES_PROC_EFFECT_H
#define FATES_PROC_EFFECT_H

#include "GameHandle.h"
#include "ProcInst.h"

namespace ObjectManager {
void *Get(const GameHandle &handle);
}

struct ProcEffect : ProcInst {
    GameHandle handle;           // 0x30

    virtual ~ProcEffect(void);
    virtual void Tick(void);
};

#endif
