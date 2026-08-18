#ifndef FATES_HEAD_CAMERA_H
#define FATES_HEAD_CAMERA_H

struct HeadCamera {
    int GetModeType(void) const;
    int CanChangeMode(void) const;
    int IsHitPos(void) const;
    int IsHitArea(void) const;
};

#endif
