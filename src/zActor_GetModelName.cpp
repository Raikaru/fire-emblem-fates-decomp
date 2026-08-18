#include "zActor.h"

const char* zactor::zActor::GetModelName(void) const {
    if (model) {
        return *(const char**)((char*)model + 0x84);
    }
    return "";
}
