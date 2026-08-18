#ifndef FATES_SIDE_CAMERA_H
#define FATES_SIDE_CAMERA_H

struct SideCamera {
    int GetModeType(void) const;
    int CanChangeMode(void) const;
    int IsHitFovy(void) const;
};

#endif
