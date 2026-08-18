#include "Personality.h"

#pragma Otime
unsigned char Personality::GetEnhanceCastle(void) const {
    unsigned char result = 1;
    signed char max = 0;
    const signed char* ptr = this->enhanceCastle;
    const signed char* p;
    if (ptr[1] > max) {
        max = ptr[1];
    }
    int index = 1;
    int count = 3;
    p = ptr + 1;
    for (; count != 0; --count, index += 2) {
        if (p[1] > max) {
            max = p[1];
            result = index + 1;
        }
        if (p[2] > max) {
            max = p[2];
            result = index + 2;
        }
        p += 2;
    }
    return result;
}
