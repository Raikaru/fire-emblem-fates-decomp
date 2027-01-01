#include "map_CreateItemMenuAttack_decls.h"

namespace map {
__attribute__((used))
void CreateItemMenuCapture(ProcInst *proc) {
    CreateItemMenuAttackImpl(proc, MindType_Capture);
}
}
