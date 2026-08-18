#ifndef FATES_CUT_SCENE_CONTROLLER_H
#define FATES_CUT_SCENE_CONTROLLER_H

// Shared "CutSceneMain" message-name string used by GetProc and MessLoad
// (retail ro literal at 0x611488).
extern const char g_CutSceneMain[];

struct Proc {
    static void* FindByName(const char* name);
};

struct CutSceneController {
    void* GetProc(void);
    static void MessLoad(const char* message);
    static void CameraEnableLookAround(bool enable);
};

#endif
