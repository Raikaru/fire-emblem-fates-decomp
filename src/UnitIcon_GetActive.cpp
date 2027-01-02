#include "UnitIcon.h"

const UnitIconHandle *UnitIcon::GetActive() const {
    if (handles[activeHandle].TryGetAnim(UnitAnim::Type_None) == UnitAnim::Type12 &&
        handles[fallbackHandle].TryGetAnim(UnitAnim::Type_None) != UnitAnim::Type12)
        return &handles[fallbackHandle];
    return &handles[activeHandle];
}
