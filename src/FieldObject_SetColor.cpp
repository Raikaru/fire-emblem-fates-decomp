#include "FieldObject.h"

void FieldObject::SetColor(const Color8& color) {
    this->color = color;
    this->flags |= 4;
}
