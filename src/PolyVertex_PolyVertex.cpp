#include "DirectAccessors.h"

PolyVertex::PolyVertex(void) {
    unsigned short *first = &this->x;
    unsigned short *second = first + 1;
    *first = 0;
    *second = 0;
    *(second + 1) = 0;
}
