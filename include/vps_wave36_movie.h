#ifndef FATES_VPS_WAVE36_MOVIE_H
#define FATES_VPS_WAVE36_MOVIE_H

namespace util {
namespace Curve {
enum Type {
    Type0 = 0,
};
}

struct ColorFader {
    void SetA(unsigned char, int, Curve::Type) __attribute__((noinline));
};
}

struct MovieSubtitle {
    unsigned char pad[0x20];
    void FadeIn(int) __attribute__((noinline,used));
    void FadeOut(int) __attribute__((noinline,used));
};

#endif
