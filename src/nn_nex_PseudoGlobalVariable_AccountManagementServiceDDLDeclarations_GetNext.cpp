#include "Wave68MemoryAccessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<nn::nex::AccountManagementServiceDDLDeclarations>::GetNext(void) {
    return this->next;
}
