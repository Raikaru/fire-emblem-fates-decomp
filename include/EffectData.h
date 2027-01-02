#ifndef FATES_EFFECT_DATA_H
#define FATES_EFFECT_DATA_H
struct EffectData {
    unsigned char unknown00[0x22];
    unsigned char separationFrame; // +0x22
    unsigned char unknown23[0x3C-0x23];
    float bboxX,bboxY,bboxZ;
    bool HasBBox(void) const __attribute__((noinline, used));
};
#endif
