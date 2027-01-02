#ifndef FATES_EFFECTNODE_H
#define FATES_EFFECTNODE_H

struct Color8;

struct EffectNode {
    unsigned char pad00[0x15];
    unsigned char timeChannel;     // 0x15
    unsigned short layerId;        // 0x16
    unsigned char pad18[0x19F - 0x18];
    unsigned char modelAlpha;  // 0x19F
    unsigned char pad1A0[0x3];
    unsigned char emitterAlpha;  // 0x1A3
    float animFrame;  // 0x1A4
    float stepFrame;  // 0x1A8
    unsigned char pad1AC[4];
    float elapsed;                  // 0x1B0
    float emitterRatio;  // 0x1B4
    unsigned short idleFrames; // +0x1B8
    unsigned short flags;  // 0x1BA

    void SetStepFrame(float value);
    void SetIdling(int value);
    void SetModelColor(const Color8 &);
    void SetEmitterColor(const Color8 &);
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
