#include "Wave68MemoryAccessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<nn::nex::STLExtDDLDeclarations>::GetNext(void) {
    return this->next;
}
