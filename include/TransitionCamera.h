#ifndef FATES_TRANSITION_CAMERA_H
#define FATES_TRANSITION_CAMERA_H

struct TransitionCamera {
    int GetModeType(void) const;
    int CanChangeMode(void) const;
    int CanLookAround(void) const;
    int IsHitPos(void) const;
    int IsHitArea(void) const;
    int IsHitFovy(void) const;
};

#endif
