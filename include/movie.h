#ifndef FATES_MOVIE_H
#define FATES_MOVIE_H

#include "util_ColorFader.h"
#include "util_Curve_Type.h"

struct MovieSubtitle {
    unsigned char pad[0x20];
    void FadeIn(int) __attribute__((noinline,used));
    void FadeOut(int) __attribute__((noinline,used));
};

#endif
