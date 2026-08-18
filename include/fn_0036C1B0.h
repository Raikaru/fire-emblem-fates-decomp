#ifndef FATES_FN_0036C1B0_H
#define FATES_FN_0036C1B0_H

struct ProcInst;

namespace map {
enum MindType {
    MindType_Attack = 3,
    MindType_Capture = 0x1c,
    MindType_Destroy = 4,
    MindType_CutIn = 0x17,
};

void CreateItemMenuAttackImpl(ProcInst *proc, MindType type);

void CreateItemMenuAttack(ProcInst *proc);
void CreateItemMenuCapture(ProcInst *proc);
void CreateItemMenuDestroy(ProcInst *proc);
void CreateItemMenuCutIn(ProcInst *proc);
}

#endif
