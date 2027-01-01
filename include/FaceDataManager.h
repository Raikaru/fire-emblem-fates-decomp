#ifndef FATES_FACEDATAMANAGER_H
#define FATES_FACEDATAMANAGER_H

#include "unit_Edit_Gender.h"

struct FaceDataManager {
    static int GetMyUnitFaceTypeNum(unit::Edit::Gender::Type, unsigned char) __attribute__((noinline, used));
    static int GetMyUnitHairStyleNum(unit::Edit::Gender::Type, unsigned char) __attribute__((noinline, used));
    void *GetAuraTexture(void) __attribute__((noinline, used));
};

#endif
