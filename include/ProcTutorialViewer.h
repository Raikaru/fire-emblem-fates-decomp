#ifndef FATES_PROC_TUTORIAL_VIEWER_H
#define FATES_PROC_TUTORIAL_VIEWER_H

#include "ProcInst.h"

struct ProcTutorialViewer : ProcInst {
    unsigned char pad30[0x484];
    int counter;  // 0x4B4

    static void Resume(void) __attribute__((noinline));
    static int IsExist(void) __attribute__((noinline));
    static void Suspend(void) __attribute__((noinline));
};

extern unsigned char g_ProcTutorialViewerState[];

#endif
