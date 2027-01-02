#ifndef FATES_PROCMUSEUM_H
#define FATES_PROCMUSEUM_H

#include "ExitCounterScene.h"
#include "ProcInst.h"
#include "BasicMenuPosition.h"

struct ExitCounterScene;

struct ProcMuseum : ProcInst {
    unsigned char pad30[0x4c - 0x30];
    int unk4C;                         // 0x4c
    int unk50;                         // 0x50
    int unk54;                         // 0x54
    unsigned char pad58[0x60 - 0x58];
    void *unk60;                       // 0x60
    ExitCounterScene *exitCounterScene;  // 0x64
    unsigned char pad68[0x7c - 0x68];
    unsigned char unk7C[0x94 - 0x7c];  // 0x7c .. 0x93
    void *unk94;                       // 0x94
    int unk98;                         // 0x98
    int unk9C;                         // 0x9c
    unsigned char padA0[0xac - 0xa0];
    int unkAC;                         // 0xac
    unsigned char padB0[0xc0 - 0xb0];
    BasicMenuPosition unkC0;           // 0xc0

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
