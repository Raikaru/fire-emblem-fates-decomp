#ifndef FATES_PROC_TUTORIAL_VIEWER_H
#define FATES_PROC_TUTORIAL_VIEWER_H

#include "ProcInst.h"

struct ProcTutorialViewer : ProcInst {
    unsigned char pad30[0x484];
    int counter;  // 0x4B4

    static void Resume(void) __attribute__((noinline));
    static int IsExist(void) __attribute__((noinline));
    static void Suspend(void) __attribute__((noinline));

    virtual void TickStart(void);
    virtual void TickMain(void);
    virtual void TickEnd(void);
    virtual void TickLeftOut(void);
    virtual void TickLeftIn(void);
    virtual void TickRightOut(void);
    virtual void TickRightIn(void);
    virtual void TickUpOut(void);
    virtual void TickUpIn(void);
    virtual void TickDownOut(void);
    virtual void TickDownIn(void);
    void Setup(void);
    void WaitLoad(void);
    void Load(void);
    void CloseStart(void);
};

extern unsigned char g_ProcTutorialViewerState[];

#endif
