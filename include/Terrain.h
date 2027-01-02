#ifndef FATES_TERRAIN_H
#define FATES_TERRAIN_H

struct Terrain {
    unsigned char pad00[4];
    const char *name;              // 0x04
    unsigned char pad08[0x10];
    unsigned int flags;            // 0x18
    unsigned char pad1C[0xC];

    const wchar_t *GetName(void) const __attribute__((noinline, used));
    static Terrain *Get(int index) __attribute__((noinline, used));
    static const char *GetFieldName(void) __attribute__((noinline, used));
    static const void *GetImageData(void) __attribute__((noinline, used));
    static const void *TryGetImageData(void) __attribute__((noinline, used));
};

#endif
