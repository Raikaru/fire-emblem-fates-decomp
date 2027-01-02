#ifndef FATES_I_ACTOR_H
#define FATES_I_ACTOR_H

#include "Model.h"
#include "MTX.h"

// Partial layout: the draw callback passes the matrix at +0x50 and model
// subobject at +0x80. The complete object layout and virtuals are not known.
struct IActor {
    unsigned char unk00[0x50];
    nn::math::MTX34 matrix; // 0x50
    Model model;           // 0x80

    ~IActor(void);
    void OnDrawOpa(RenderState &);
};

#endif
