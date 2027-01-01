#ifndef FATES_COMEBACKCAMERA_H
#define FATES_COMEBACKCAMERA_H

struct ComebackCamera {
    int IsHitPos(void) const;
    int IsHitArea(void) const;
    void Enter(void) __attribute__((noinline, used));
};

#endif
