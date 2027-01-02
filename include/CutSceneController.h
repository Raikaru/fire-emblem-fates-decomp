#ifndef FATES_CUT_SCENE_CONTROLLER_H
#define FATES_CUT_SCENE_CONTROLLER_H

#include "Proc.h"

// Shared "CutSceneMain" message-name string used by GetProc and MessLoad
// (retail ro literal at 0x611488).
extern const char g_CutSceneMain[];

struct BattleUnit;

struct CutSceneController {
    static void Initialize(void);
    void* GetProc(void);
    static void MessLoad(const char* message);
    static void CameraSetDepthLevel(float);
    static void CameraEnableLookAround(bool enable);
    static void DisableFadeOnDisposeTest(void) __attribute__((noinline));
    static void Hide(void) __attribute__((noinline));
    static void Show(void) __attribute__((noinline));

    static void ExitScene(void);
    static BattleUnit *CreateCast(const char *, int, const char *);
    static void DeleteCast(const char *);
    static void Disposition(BattleUnit *, const char *, const char *);
    static void Action(BattleUnit *, const char *);
    static void ActionEndPose(BattleUnit *, const char *);
    static void PlayCamera(const char *);
};

#endif
