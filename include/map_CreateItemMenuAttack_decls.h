#ifndef FATES_MAP_CREATE_ITEM_MENU_ATTACK_DECLS_H
#define FATES_MAP_CREATE_ITEM_MENU_ATTACK_DECLS_H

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
