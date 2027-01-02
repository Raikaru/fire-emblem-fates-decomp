#ifndef FATES_PROCMUSEUM_H
#define FATES_PROCMUSEUM_H

#include "ExitCounterScene.h"
#include "ProcInst.h"

struct ExitCounterScene;

struct ProcMuseum : ProcInst {
    unsigned char pad30[0x34];
    ExitCounterScene *exitCounterScene;  // 0x64

    void ExitCounterScene(void);
    void StopAllSound(void);
    void SoundAllStop(void);

    virtual void Persistent_Sound(void);
    virtual void Persistent_Movie(void);
    virtual void ReliancePersistent(void);
    void SetupEnterCounterScene(void);
    void CreateTopMenu(void);
    void CreateLoveCheckModeSelectMenu(void);
    void CreateLibraryMenu(void);
    void CreateTheaterMenu(void);
    void CreateRelianceUnitMenu(void);
    void CreateRelianceRecallMenu(void);
    void CastleSoundPause(void);
    void BeforeReliance(void);
    void TelopFadeIn(void);
    void CreateReliance(void);
    void SetupShopScene(void);
    void TelopFadeOut(void);
    void ExitReliance(void);
    void CastleSoundResume(void);
    void CreateTeamMember(void);
    void CreateOldDocument(void);
    void CreateOldFortune(void);
    void CreateNewFortune(void);
    void CreateSoundMenu(void);
    void CreateMovieMenu(void);
    void CreateMoviePlay(void);
    void MovieWait(void);
    void MovieDeathWait(void);
};

#endif
