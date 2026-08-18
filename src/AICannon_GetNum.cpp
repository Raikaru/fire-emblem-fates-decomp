#include "AICannon.h"

unsigned int AICannon::GetNum(void) const {
    return *reinterpret_cast<unsigned int *>(reinterpret_cast<char *>(data) + 4);
}
