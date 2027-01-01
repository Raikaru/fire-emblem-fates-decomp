#ifndef FATES_LIVE2D_IDRAW_DATA_H
#define FATES_LIVE2D_IDRAW_DATA_H

namespace live2d {
struct ModelContext;
struct IDrawContext;

struct IDrawData {
    int getType(void);
    void setupTransform(ModelContext &model, IDrawContext *drawContext);
};
}

#endif
