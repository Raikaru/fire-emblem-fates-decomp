#include "Wave68MemoryAccessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<nn::nex::AuthenticationFoundationDDLDeclarations>::GetNext(void) {
    return this->next;
}
