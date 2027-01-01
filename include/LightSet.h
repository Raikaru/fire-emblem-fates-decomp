#ifndef FATES_LIGHTSET_H
#define FATES_LIGHTSET_H

struct LightData;

struct LightSet {
    unsigned char pad00[0x8];
    const LightData *data;  // 0x08
    unsigned int valuec;  // 0x0C
    unsigned char pad10[0x4];
    unsigned int value14;  // 0x14
    unsigned char pad18[0x28];
    unsigned int value40;  // 0x40
    unsigned char pad44[0x24];
    unsigned int value68;  // 0x68

    void Reset(void) __attribute__((noinline, used));
    ~LightSet(void);
    float GetSkyWeight(void) const __attribute__((noinline, used));
};

#endif
