#include "Wave34SetterMethods.h"

template <>
void nn::nex::PseudoGlobalVariable<unsigned int>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
