#ifndef FATES_EFFECTNODE_H
#define FATES_EFFECTNODE_H

struct EffectNode {
    unsigned char pad00[0x19F];
    unsigned char modelAlpha;  // 0x19F
    unsigned char pad1A0[0x3];
    unsigned char emitterAlpha;  // 0x1A3
    float animFrame;  // 0x1A4
    float stepFrame;  // 0x1A8
    unsigned char pad1AC[0x8];
    float emitterRatio;  // 0x1B4
    unsigned char pad1B8[0x2];
    unsigned short flags;  // 0x1BA

    void SetStepFrame(float value);
    void SetModelAlpha(unsigned char value);
    void SetEmitterAlpha(unsigned char value);
    void SetEmitterRatio(float value);
    void UpdateTransform(void);
    void SetAnimFrame(float value);
    float GetAnimFrame(void) const __attribute__((noinline));
    float GetRemainFrame(void) const __attribute__((noinline));
    bool IsAsyncLoading(void) const __attribute__((noinline));
    bool IsFinished(void) const __attribute__((noinline));
};

#endif
