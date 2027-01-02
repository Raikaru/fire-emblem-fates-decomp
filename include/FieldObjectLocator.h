#ifndef FATES_FIELD_OBJECT_LOCATOR_H
#define FATES_FIELD_OBJECT_LOCATOR_H
#include "FieldObject.h"
#include "PartsData.h"
#include "ReferList.h"

inline nn::math::VEC3 GetFieldLocatorPos(const FieldObject &object, int index) {
    const ReferList *locators = object.parts->referList;
    if (!locators) return g_MapPoseZero;
    const ReferList::Entry &entry = locators->entries[index];
    nn::math::MTX34 objectMatrix, locatorMatrix;
    object.pose.GetMatrixSRT(&objectMatrix);
    entry.pose.GetMatrixSRT(&locatorMatrix);
    nn::math::MultiplyAffine(&locatorMatrix, &objectMatrix, &locatorMatrix);
    return nn::math::MTX34::GetTranslate(locatorMatrix);
}
#endif
