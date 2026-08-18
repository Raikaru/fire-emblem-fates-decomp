#include "Wave68MemoryAccessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<nn::nex::NintendoAuthenticationDDLDeclarations>::GetNext(void) {
    return this->next;
}
