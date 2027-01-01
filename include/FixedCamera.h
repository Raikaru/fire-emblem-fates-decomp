#ifndef FATES_FIXEDCAMERA_H
#define FATES_FIXEDCAMERA_H

struct FixedCamera {
    virtual ~FixedCamera(void);

    FixedCamera(void);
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
