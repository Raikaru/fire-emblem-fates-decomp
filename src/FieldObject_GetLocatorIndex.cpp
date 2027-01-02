#include "FieldObject.h"
#include "PartsData.h"
#include "ReferList.h"

int FieldObject::GetLocatorIndex(const char* name) const {
    const ReferList *locators = parts->referList;
    if (!locators) return -1;
    return locators->GetIndex(name);
}
