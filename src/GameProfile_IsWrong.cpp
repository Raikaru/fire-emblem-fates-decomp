#include "GameProfile.h"
#pragma Otime

bool GameProfile::IsWrong(void) const {
    const unsigned char* bytes = (const unsigned char*)this;
    if (bytes[0] < 3 && bytes[2] < 5 &&
        bytes[3] < 60 && bytes[4] < 117 &&
        bytes[5] < 30 && bytes[1] < 3 &&
        *(const unsigned short*)(bytes + 0xdc) == 0) {
        const unsigned char* extra = bytes + 0x100;
        if (*(const unsigned short*)(extra + 0x1e) == 0 &&
            *(const unsigned short*)(extra + 0x60) == 0 &&
            *(const unsigned short*)(extra + 0xa2) == 0) {
            return false;
        }
    }
    return true;
}
