#include "FieldObjectLocator.h"

nn::math::VEC3 FieldObject::GetLocatorPos(int index) const {
    return GetFieldLocatorPos(*this,index);
}
