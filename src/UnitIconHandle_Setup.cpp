#include "UnitIconHandle.h"
#include "UnitIconInstance.h"

extern UnitIconInstance *g_unitIconInstance;

void UnitIconHandle::Setup(const char *job, const char *person, UnitColor::Type color) {
    UnitIconObject *next = g_unitIconInstance->TryCreate(job, person, color);
    if (object == next) return;
    if (object) {
        --object->refCount;
        object = 0;
    }
    if (next) {
        ++next->refCount;
        next->ReadData();
        next->ReadSheet(UnitSheet::Type0);
    }
    object = next;
}
