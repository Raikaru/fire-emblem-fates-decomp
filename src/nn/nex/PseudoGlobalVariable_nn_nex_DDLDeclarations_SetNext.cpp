#include "Wave34SetterMethods.h"

template <>
void nn::nex::PseudoGlobalVariable<nn::nex::DDLDeclarations*>::SetNext(
    nn::nex::PseudoGlobalVariableRoot *next) {
    this->next = next;
}
