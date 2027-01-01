#ifndef FATES_LIVE2D_DDTEXTURE_H
#define FATES_LIVE2D_DDTEXTURE_H

#include "live2d_IDrawData.h"

namespace live2d {
struct DDTexture : IDrawData {
    int getType(void);
};
}

#endif
