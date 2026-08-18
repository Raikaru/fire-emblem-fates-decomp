#include "Wave68MemoryAccessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<nn::nex::HealthServiceDDLDeclarations>::GetNext(void) {
    return this->next;
}
