#ifndef FATES_ANIMCTRL_H
#define FATES_ANIMCTRL_H

struct AnimObj;

struct AnimCtrl {
    unsigned char pad[0x61];
    unsigned char index;

    void SetStepFrame(float) __attribute__((noinline, used));
    void OnPlayAnim(AnimObj *obj);
    void OnStopAnim(AnimObj *obj);
};

#endif
