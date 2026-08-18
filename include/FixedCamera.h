#ifndef FATES_FIXED_CAMERA_H
#define FATES_FIXED_CAMERA_H

struct FixedCamera {
    void Enter(void);
    void Leave(void);
    int GetModeType(void) const;
    int CanChangeMode(void) const;
    int CanLookAround(void) const;
    int IsHitPos(void) const;
    int IsHitArea(void) const;
    int IsHitFovy(void) const;
};

#endif
