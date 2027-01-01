#include "Wave68MemoryAccessors.h"

template <>
nn::nex::PseudoGlobalVariableRoot *nn::nex::PseudoGlobalVariable<SendMultiParameter>::GetNext(void) {
    return this->next;
}
