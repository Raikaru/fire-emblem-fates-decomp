#include "misc_accessors_2.h"

void *TalkBg::GetPosition(void) {
    return reinterpret_cast<unsigned char *>(this) + index * 12 + 0x38;
}
