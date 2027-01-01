#ifndef FATES_LIVE2_DHANDLER_H
#define FATES_LIVE2_DHANDLER_H

struct Person;
struct ProcInst;

// Retail: Live2DModelManager::Draw dispatches the 5th virtual (vtable +0x10);
// UpdateEnd dispatches the 4th (vtable +0xc).
struct Live2DHandler {
    enum SUPPORT_POINT { SUPPORT_POINT_4 = 4 };
    enum STATE_MODE { STATE_MODE_1 = 1, STATE_MODE_3 = 3 };

    static void Create(ProcInst *parent, const Person *person, SUPPORT_POINT point, STATE_MODE mode);

    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void UpdateEnd(void);
    virtual void Draw(void);
};

#endif
