#include "FieldObject.h"

int FieldObject::IsPlayingAccess(void) const {
    return this->playingAccess != -1;
}
