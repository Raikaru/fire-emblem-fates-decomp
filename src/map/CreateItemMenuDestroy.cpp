#include "map_CreateItemMenuAttack_decls.h"

namespace map {
__attribute__((used))
void CreateItemMenuDestroy(ProcInst *proc) {
    CreateItemMenuAttackImpl(proc, MindType_Destroy);
}
}
