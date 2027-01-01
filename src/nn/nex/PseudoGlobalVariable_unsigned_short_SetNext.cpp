#include "setter_methods.h"

template <>
void nn::nex::PseudoGlobalVariable<unsigned short>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
