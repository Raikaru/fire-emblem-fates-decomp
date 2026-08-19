#ifndef FATES_VPS_WAVE34_FACEINSTANCE_H
#define FATES_VPS_WAVE34_FACEINSTANCE_H

namespace util {
namespace Curve {
enum Type { Type0 = 0 };
}

struct ColorFader {
    void SetA(unsigned char, int, Curve::Type);
};
}

namespace sut {
void strncpy(char *, const char *, unsigned int);
}

struct ITexture;

struct FileBase {
    bool IsDone(void) const;
};

struct TexFile : FileBase {
    ITexture *GetTexture(int) const;
};

struct ITexture {
    static ITexture *GetNullTex(void);
};

struct FaceInstance {
    unsigned char padding[0x16c];
    unsigned int state;

    void SetExpressionName(const char *) __attribute__((noinline,used));
    ITexture *GetTextureAccessory1(void) __attribute__((noinline,used));
    void FadeOut(int) __attribute__((noinline,used));
    void SetSweat(bool) __attribute__((noinline,used));
};

#endif
