#include "memory_accessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<nn::nex::OnlineCoreDDLDeclarations>::GetNext(void) {
    return this->next;
}
