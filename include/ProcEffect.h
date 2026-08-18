#ifndef FATES_PROC_EFFECT_H
#define FATES_PROC_EFFECT_H

struct GameHandle;

namespace ObjectManager {
void* Get(const GameHandle& handle);
}

struct ProcInst {
    void NextImm(void);
};

struct ProcEffect {
    void Tick(void);
};

#endif
