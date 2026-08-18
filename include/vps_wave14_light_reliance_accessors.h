#ifndef FATES_VPS_WAVE14_LIGHT_RELIANCE_ACCESSORS_H
#define FATES_VPS_WAVE14_LIGHT_RELIANCE_ACCESSORS_H

struct LightData {
    unsigned char padding[0x5c];
    float skyWeight;
};

struct LightSet {
    unsigned char padding[8];
    const LightData *data;

    float GetSkyWeight(void) const __attribute__((noinline,used));
};

struct Reliance {
    unsigned char padding[4];
    unsigned char values[4];

    int GetMaxLevel(void) const __attribute__((noinline,used));
    int GetMaxPoint(void) const __attribute__((noinline,used));
};

#endif
