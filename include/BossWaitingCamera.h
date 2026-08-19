#ifndef FATES_BOSS_WAITING_CAMERA_H
#define FATES_BOSS_WAITING_CAMERA_H

struct BossWaitingCamera {
    int GetModeType(void) const;
    void ChangeToNormal(void);
    void Leave(void);
    int CanChangeMode(void) const;
    int CanLookAround(void) const;
    int IsHitPos(void) const;
    int IsHitArea(void) const;
    int IsHitFovy(void) const;
};

#endif
