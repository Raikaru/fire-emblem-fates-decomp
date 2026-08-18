#ifndef FATES_UNIT_VIEWER_CAMERA_H
#define FATES_UNIT_VIEWER_CAMERA_H

struct UnitViewerCamera {
    int GetModeType(void) const;
    void Enter(void);
    void Leave(void);
    int CanChangeMode(void) const;
    int CanLookAround(void) const;
    int IsHitPos(void) const;
    int IsHitArea(void) const;
    int IsHitFovy(void) const;
};

#endif
