#include "UnitIconHandle.h"

extern const unsigned char g_unitIconSheetTypes[];
extern const unsigned short g_unitIconReadyMasks[];

bool UnitIconHandle::IsDone(UnitAnim::Type type) const {
    if (object)
        return (object->readyFlags & g_unitIconReadyMasks[g_unitIconSheetTypes[type]]) != 0;
    return false;
}
