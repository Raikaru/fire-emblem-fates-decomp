#include "NextLayoutMethods.h"

void ICamera::SetFrustum(float a, float b, float c, float d) {
    this->values[0] = a;
    this->values[1] = b;
    this->values[2] = c;
    this->values[3] = d;
}
