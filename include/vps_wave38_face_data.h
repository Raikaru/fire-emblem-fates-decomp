#ifndef FATES_VPS_WAVE38_FACE_DATA_H
#define FATES_VPS_WAVE38_FACE_DATA_H

namespace unit {
namespace Edit {
struct Gender {
    enum Type { type_0 = 0 };
};
}
}

extern unsigned char g_MyUnitFaceTypeNum[];
extern unsigned char g_MyUnitHairStyleNum[];

struct FaceDataManager {
    static int GetMyUnitFaceTypeNum(unit::Edit::Gender::Type, unsigned char)
        __attribute__((noinline,used));
    static int GetMyUnitHairStyleNum(unit::Edit::Gender::Type, unsigned char)
        __attribute__((noinline,used));
};

#endif
