#ifndef FATES_EVENT_CAMERA_H
#define FATES_EVENT_CAMERA_H

struct EventCamera {
    unsigned char pad[0x58];
    float startTime;
    float endTime;
    unsigned char playing;
    signed char canLookAround;
    signed char isHitPos;

    void Enter(void);
    int GetModeType(void) const;
    int CanChangeMode(void) const;
    int IsHitArea(void) const;
    int IsHitFovy(void) const;
    int CanLookAround(void) const;
    int IsHitPos(void) const;
    int IsPlaying(void) const;
};

#endif
