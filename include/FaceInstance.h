#ifndef FATES_FACEINSTANCE_H
#define FATES_FACEINSTANCE_H

struct ITexture;

struct FaceInstance {
    unsigned char pad00[0x16C];
    unsigned int state;  // 0x16C
    unsigned char pad170[0x2];
    unsigned char reserveDead;  // 0x172
    unsigned char pad173[0x9];

    void Tick(void);
    void SetExpressionName(const char *) __attribute__((noinline, used));
    ITexture *GetTextureAccessory1(void) __attribute__((noinline, used));
    void FadeOut(int) __attribute__((noinline, used));
    void SetSweat(bool) __attribute__((noinline, used));
    void ReserveDead(void) __attribute__((noinline, used));
    signed char IsReserveDead(void) __attribute__((noinline, used));
    void Free(void);
};

#endif
