#include "map_CreateItemMenuAttack_decls.h"

namespace map {
__attribute__((used))
void CreateItemMenuAttack(ProcInst *proc) {
    CreateItemMenuAttackImpl(proc, MindType_Attack);
}
}
