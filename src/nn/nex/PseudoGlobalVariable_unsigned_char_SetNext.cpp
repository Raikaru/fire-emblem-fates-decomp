#include "setter_methods.h"

template <>
void nn::nex::PseudoGlobalVariable<unsigned char>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
