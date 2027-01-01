#include "setter_methods.h"

template <>
void nn::nex::PseudoGlobalVariable<SendMultiParameter>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
