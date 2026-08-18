#include "FieldObject.h"

void FieldObject::SetAlpha(unsigned char alpha) {
    this->color.value[3] = alpha;
    this->flags |= 4;
}
