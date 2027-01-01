#include "BasicMenuPosition.h"

void BasicMenuPosition::Reset(void) {
    volatile int *p = &select;
    p[3] = 0;
    p[2] = 0;
    p[1] = 0;
    p[0] = 0;
}
