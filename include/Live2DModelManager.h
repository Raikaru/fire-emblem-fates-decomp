#ifndef FATES_LIVE2D_MODEL_MANAGER_H
#define FATES_LIVE2D_MODEL_MANAGER_H

// Retail: Live2DModelManager::Draw dispatches the 5th virtual of the
// Live2DHandler (vtable +0x10); UpdateEnd dispatches the 4th (vtable +0xc).
struct Live2DHandler {
    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void UpdateEnd(void);
    virtual void Draw(void);
};

struct Live2DModelManager {
    Live2DHandler* handler;

    void Draw(void);
    void UpdateEnd(void);
};

#endif
