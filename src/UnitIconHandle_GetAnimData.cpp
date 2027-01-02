#include "UnitIconHandle.h"

const UnitIconAnimData *UnitIconHandle::GetAnimData(UnitAnim::Type type) const {
    const UnitIconAnimList *list = 0;
    if (object && object->animFile.object) {
        const UnitIconAnimFile *file = static_cast<const UnitIconAnimFile *>(object->animFile.object->data);
        if (file) list = &file->list;
    }
    if (list) return &list->entries[type];
    return 0;
}
