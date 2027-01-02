#ifndef FATES_ANIMCTRL_H
#define FATES_ANIMCTRL_H
#include "AnimConst.h"

struct AnimObj;

struct AnimCtrl {
    unsigned char pad[0x61];
    unsigned char index;

    AnimObj *GetAnimObj(AnimConst::Type) const;
    void SetStepFrame(float) __attribute__((noinline, used));
    void OnPlayAnim(AnimObj *obj);
    void OnStopAnim(AnimObj *obj);
};

#endif
