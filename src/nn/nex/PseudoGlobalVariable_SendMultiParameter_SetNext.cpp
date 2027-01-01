#include "Wave34SetterMethods.h"

template <>
void nn::nex::PseudoGlobalVariable<SendMultiParameter>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
