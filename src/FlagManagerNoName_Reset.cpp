#include "FlagManagerNoName.h"

#pragma Otime
void FlagManagerNoName::Reset(void) {
    unsigned int bytes = (this->count + 7) >> 3;
    unsigned char* flags = this->flags;
    while (bytes >= 4) {
        flags[0] = 0;
        flags[1] = 0;
        flags[2] = 0;
        flags[3] = 0;
        flags += 4;
        bytes -= 4;
    }
    while (bytes > 0) {
        flags[0] = 0;
        flags += 1;
        bytes -= 1;
    }
}
