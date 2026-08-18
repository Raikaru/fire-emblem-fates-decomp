#include "NextLayoutMethods.h"

void GameFont::ScrollText::SetScissor(int a, int b, int c, int d) {
    this->inner.values[0] = a;
    this->inner.values[1] = b;
    this->inner.values[2] = c;
    this->inner.values[3] = d;
}
