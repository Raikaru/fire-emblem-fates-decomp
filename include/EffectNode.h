#ifndef FATES_EFFECT_NODE_H
#define FATES_EFFECT_NODE_H

#pragma Otime

struct EffectNode {
    unsigned char padding[0x1a4];
    float animFrame;
    unsigned char padding2[0x12];
    unsigned short flags;
    void SetAnimFrame(float value);
};

#endif
