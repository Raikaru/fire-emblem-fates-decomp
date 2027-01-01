#ifndef FATES_LIVE2D_MODEL_MANAGER_H
#define FATES_LIVE2D_MODEL_MANAGER_H

#include "Live2DHandler.h"

struct Live2DModelManager {
    Live2DHandler* handler;

    void Draw(void);
    void UpdateEnd(void);
};

#endif
