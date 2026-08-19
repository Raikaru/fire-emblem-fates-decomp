#ifndef FATES_VPS_WAVE50_PROC_TUTORIAL_VIEWER_H
#define FATES_VPS_WAVE50_PROC_TUTORIAL_VIEWER_H

struct ProcTutorialViewer {
    unsigned char padding[0x4b4];
    int counter;

    static void Resume(void) __attribute__((noinline));
    static int IsExist(void) __attribute__((noinline));
    static void Suspend(void) __attribute__((noinline));
};

extern unsigned char g_ProcTutorialViewerState[];

#endif
