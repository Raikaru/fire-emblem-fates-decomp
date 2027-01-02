#ifndef FATES_TALK_STRING_H
#define FATES_TALK_STRING_H

#include "Color8.h"
#include "nn_math_VEC3.h"

// Partial layout of the eight reusable dialogue text rows.
struct TalkString {
    virtual ~TalkString();
    virtual nn::math::VEC3 *GetPosition();
    virtual void SetPosition(nn::math::VEC3 &);
    virtual void SetPosition(float, float, float);
    unsigned char unknown04[8];
    nn::math::VEC3 position;
    unsigned char unknown18[4];
    unsigned char visible;
    unsigned char unknown1D;
    wchar_t text[65];
    Color8 color;
    signed char length;
    unsigned char unknownA5[3];

    void AddLetter(wchar_t);
    int GetWidth();
};

#endif
