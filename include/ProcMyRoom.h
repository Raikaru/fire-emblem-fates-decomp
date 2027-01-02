#ifndef FATES_PROC_MY_ROOM_H
#define FATES_PROC_MY_ROOM_H

#include "MyRoomScene.h"
#include "ProcInst.h"
#include "Singleton.h"
#include "castle_CastleTalkFactory.h"

struct Person;
struct Unit;

struct ProcMyRoom : ProcInst, Singleton<ProcMyRoom> {
    struct InviteUnit {
        unsigned int unit;       // 0x00
        int status;              // 0x04: sort key in SortCompare

        InviteUnit(void);
    };

    unsigned char pad30[0x40 - 0x30];
    int unk40;                           // 0x040: counts finished talks
    unsigned char pad44[0x49 - 0x44];
    unsigned char helpVisible;           // 0x049
    unsigned char pad4A[0x4c - 0x4a];
    Unit* visitUnit;                     // +0x4C
    Unit *unit;                          // 0x050: passed to CounterScene
    unsigned char pad54[0x824 - 0x54];
    castle::CastleTalkFactory talkFactory; // 0x824: size unknown
    unsigned char pad825[0x836 - 0x825];
    unsigned char unk836;                // 0x836
    unsigned char pad837[0x840 - 0x837];
    MyRoomScene *counterScene;  // 0x840

    virtual ~ProcMyRoom(void);
    virtual void CorePersistent(void);
    virtual void UnitPersistent(void);

    void ConvMessLabel(char *, const Person *);
    void ExitUnitMenu(void);
    void ResumeVolume(void);
    void DirtyEnd(void);
    void DamageEnd(void);
    void CastleSoundPause(void);
    void CastleSoundResume(void);
    void HideHelp(void);
    void SetupExitCounterScene(void);
    void SleepScene(void);
    void DamageScene(void);

    static int SortCompare(InviteUnit a, InviteUnit b, void *);

    void SceneBranch(void);
    void SetupEnterCounterScene(void);
    void EntranceTalk(void);
    void SetupPresentCounterScene(void);
    void NormalUnitGreeting(void);
    void MarriagePresentBegin(void);
    void MarriagePresentPresentDialog(void);
    void MarriagePresentThanks(void);
    void BirthDayPresentDialog(void);
    void SetupSleepCounterScene(void);
    void SleepBegin(void);
    void EndTalk(void);
    void ExitCounterScene(void);
    void SetupEndSleepCounterScene(void);
    void SleepEnd(void);
    void SetupSpaCounterScene(void);
    void SpaBegin(void);
    void SpaScene(void);
    void SetupEndSpaCounterScene(void);
    void SpaEnd(void);
    void DirtyScene(void);
    void CreateTopMenu(void);
    void HideMess(void);
    void MarriageSkinShip(void);
    void SetupEndMarrigeCounterScene(void);
    void SetupVisitCounterScene(void);
    void NormalSkinShip(void);
    void SetupEndNormalCounterScene(void);
    void SystemInviteByeBye(void);
    void AfterInviteBranch(void);
    void CreateUnitMenu(void);
    void CreateMyUnitEdit(void);
};

#endif
