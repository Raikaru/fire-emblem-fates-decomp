#include "face_FaceData.h"

int face::FaceData::GetStandCenterOffset(void) const {
    return (int)field30 + ((int)field34 >> 1) - 0x80;
}
