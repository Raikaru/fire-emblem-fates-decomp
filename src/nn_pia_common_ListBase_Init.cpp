#include "DirectAccessors.h"

void nn::pia::common::ListBase::Init(void) {
    this->value4 = reinterpret_cast<unsigned int>(&this->value4);
    Node node = {this->value4, 0};
    this->tail = node;
}
