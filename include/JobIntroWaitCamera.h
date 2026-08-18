#ifndef FATES_JOB_INTRO_WAIT_CAMERA_H
#define FATES_JOB_INTRO_WAIT_CAMERA_H

struct JobIntroWaitCamera {
    unsigned char pad[0x13];
    signed char canLookAround;

    void Enter(void);
    int GetModeType(void) const;
    void Leave(void);
    int CanChangeMode(void) const;
    int IsHitPos(void) const;
    int IsHitArea(void) const;
    int IsHitFovy(void) const;
    int CanLookAround(void) const;
};

#endif
