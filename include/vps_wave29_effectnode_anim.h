#ifndef FATES_VPS_WAVE29_EFFECTNODE_ANIM_H
#define FATES_VPS_WAVE29_EFFECTNODE_ANIM_H

#pragma Otime

struct EffectNode {
    unsigned char padding[0x1a4];
    float animFrame;
    unsigned char padding2[0x12];
    unsigned short flags;
    void SetAnimFrame(float value);
};

#endif
