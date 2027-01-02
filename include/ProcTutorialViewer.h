#ifndef FATES_PROC_TUTORIAL_VIEWER_H
#define FATES_PROC_TUTORIAL_VIEWER_H

#include "ProcInst.h"
#include "TutorialName.h"
#include "DecorationText.h"

struct ProcTutorialViewer : ProcInst {
    unsigned char pad30[0x18];
    const Tutorial *tutorial; // 0x48
    const Tutorial *nextTutorial; // 0x4C
    DecorationText text; // 0x50
    int page; // 0x78
    int pageCount; // 0x7C
    int pageTransition; // 0x80
    int pageTimer; // 0x84
    int targetX, targetY; // 0x88
    int x, y; // 0x90
    int alpha; // 0x98
    unsigned char pad9c[0x4ac-0x9c];
    int viewerTimer; // 0x4AC
    unsigned char closing; // 0x4B0
    unsigned char gameInfoSuspended; // 0x4B1
    unsigned char pad4b2[2];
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
    static void Close();
    void UpdateButton();
    void Setup(void);
    void WaitLoad(void);
    void Load(void);
    void CloseStart(void);
};

extern unsigned char g_ProcTutorialViewerState[];

#endif
