#ifndef FATES_VPS_WAVE29_EFFECTNODE_SETTERS_H
#define FATES_VPS_WAVE29_EFFECTNODE_SETTERS_H

#pragma Otime

struct EffectNode {
    unsigned char padding[0x19f];
    unsigned char modelAlpha;
    unsigned char paddingA[3];
    unsigned char emitterAlpha;
    float animFrame;
    float stepFrame;
    unsigned char paddingB[8];
    float emitterRatio;
    unsigned char paddingC[2];
    unsigned short flags;

    void SetStepFrame(float value);
    void SetModelAlpha(unsigned char value);
    void SetEmitterAlpha(unsigned char value);
    void SetEmitterRatio(float value);
    void UpdateTransform(void);
};

#endif
