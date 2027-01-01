#ifndef FATES_VPS_WAVE48_CUT_SCENE_CONTROLLER_H
#define FATES_VPS_WAVE48_CUT_SCENE_CONTROLLER_H

#include "Proc.h"

extern const char g_CutSceneMain[];

struct CutSceneController {
    static void DisableFadeOnDisposeTest(void) __attribute__((noinline));
    static void Hide(void) __attribute__((noinline));
    static void Show(void) __attribute__((noinline));
};

#endif
