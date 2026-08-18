#include "vps_wave18_object_accessors.h"

#pragma Otime

nn::math::VEC3 ObjectBase::GetObjectPos(void) const {
    return *reinterpret_cast<const nn::math::VEC3 *>(0x0074ABC4);
}
