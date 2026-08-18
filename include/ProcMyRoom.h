#ifndef FATES_PROC_MY_ROOM_H
#define FATES_PROC_MY_ROOM_H

#include "ExitCounterScene.h"

struct ProcMyRoom {
    unsigned char pad[0x49];
    unsigned char helpVisible;
    unsigned char pad2[0x7F6];
    ExitCounterScene* exitCounterScene;

    void ExitUnitMenu(void);
    void ResumeVolume(void);
    void DirtyEnd(void);
    void DamageEnd(void);
    void CastleSoundPause(void);
    void CastleSoundResume(void);
    void HideHelp(void);
    void SetupExitCounterScene(void);
};

#endif
