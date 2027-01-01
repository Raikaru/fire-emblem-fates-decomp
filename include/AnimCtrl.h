#ifndef FATES_ANIM_CTRL_H
#define FATES_ANIM_CTRL_H

struct AnimObj;

struct AnimCtrl {
    void OnPlayAnim(AnimObj *obj);
    void OnStopAnim(AnimObj *obj);
};

#endif
