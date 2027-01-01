#ifndef FATES_AUTOCAMERA_H
#define FATES_AUTOCAMERA_H

struct AutoCamera {
    unsigned char pad00[0x21];
    unsigned char cut;  // 0x21

    void Leave(void);
    int GetModeType(void) const;
    int CanChangeMode(void) const;
    int CanLookAround(void) const;
    int IsHitPos(void) const;
    int IsHitArea(void) const;
    int IsHitFovy(void) const;
    void ChangeCut(void);
    void ChangeToWinCut(int);
};

#endif
