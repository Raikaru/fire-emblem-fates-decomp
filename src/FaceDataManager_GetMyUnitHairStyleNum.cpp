#pragma Otime
#include "vps_wave38_face_data.h"

// FaceDataManager::GetMyUnitHairStyleNum(unit::Edit::Gender::Type,unsigned char)
int FaceDataManager::GetMyUnitHairStyleNum(unit::Edit::Gender::Type gender,
                                           unsigned char type) {
    return reinterpret_cast<unsigned int *>(g_MyUnitHairStyleNum +
                                             static_cast<int>(gender) * 8)[type];
}
