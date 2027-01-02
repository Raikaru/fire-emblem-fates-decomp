#include "UnitIconHandle.h"

unsigned int UnitIconHandle::IsTall() const {
    const UnitIconAnimList *list = 0;
    if (object && object->animFile.object) {
        const UnitIconAnimFile *file = static_cast<const UnitIconAnimFile *>(object->animFile.object->data);
        if (file) list = &file->list;
    }
    return list ? (list->flags & 1) : 0;
}
