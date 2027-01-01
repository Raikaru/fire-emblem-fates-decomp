#include "Wave68MemoryAccessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<unsigned int>::GetNext(void) {
    return this->next;
}
