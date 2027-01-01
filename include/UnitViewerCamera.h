#ifndef FATES_UNITVIEWERCAMERA_H
#define FATES_UNITVIEWERCAMERA_H

struct UnitViewerCamera {
    struct ZoomParam {
        ZoomParam(void);
    };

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
