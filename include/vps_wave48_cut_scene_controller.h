#ifndef FATES_VPS_WAVE48_CUT_SCENE_CONTROLLER_H
#define FATES_VPS_WAVE48_CUT_SCENE_CONTROLLER_H

struct Proc {
    static void *FindByName(const char *) __attribute__((noinline));
};

extern const char g_CutSceneMain[];

struct CutSceneController {
    static void DisableFadeOnDisposeTest(void) __attribute__((noinline));
    static void Hide(void) __attribute__((noinline));
    static void Show(void) __attribute__((noinline));
};

#endif
