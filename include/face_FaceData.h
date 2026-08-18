#ifndef FATES_FACE_FACE_DATA_H
#define FATES_FACE_FACE_DATA_H

namespace face {
struct FaceData {
    unsigned char pad[0x30];
    unsigned short field30;
    unsigned char pad2[2];
    unsigned short field34;

    int GetStandCenterOffset(void) const;
};
}

#endif
