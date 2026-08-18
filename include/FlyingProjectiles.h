#ifndef FATES_FLYING_PROJECTILES_H
#define FATES_FLYING_PROJECTILES_H

struct FlyingArrow {
    unsigned char padding[0x58];
    unsigned int value58;
    float GetRotYDeg(void) const __attribute__((noinline,used));
    bool IsEnd(void) const __attribute__((noinline,used));
    float GetSpeed(void) const __attribute__((noinline,used));
};

struct FlyingSword {
    float GetRotYDeg(void) const __attribute__((noinline,used));
    float GetSpeed(void) const __attribute__((noinline,used));
};

struct FlyingJavelin {
    float GetRotYDeg(void) const __attribute__((noinline,used));
    float GetSpeed(void) const __attribute__((noinline,used));
};

#endif
