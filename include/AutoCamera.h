#ifndef FATES_AUTO_CAMERA_H
#define FATES_AUTO_CAMERA_H

struct AutoCamera {
    void Leave(void);
    int GetModeType(void) const;
    int CanChangeMode(void) const;
    int CanLookAround(void) const;
    int IsHitPos(void) const;
    int IsHitArea(void) const;
    int IsHitFovy(void) const;
    void ChangeCut(void);

    unsigned char pad[0x21];    // 0x00 - 0x20
    unsigned char cut;          // 0x21
};

#endif
