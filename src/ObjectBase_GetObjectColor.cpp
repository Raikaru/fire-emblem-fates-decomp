#include "object_accessors.h"

#pragma Otime

Color8 ObjectBase::GetObjectColor(void) const {
    return *reinterpret_cast<const Color8 *>(0x006DCA50);
}
